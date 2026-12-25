void *mat3MulVec3(void *, void *, void *);
void *mat3TransformVec3(void *, void *, void *);
f32 *vec3Sub(f32 *, f32 *, f32 *);
void *vec3Add(void *, void *);
void hullOffsetCross(s32, const void *, f32 *);
void *vec3Cross(f32 *, f32 *, f32 *);

typedef struct { u8 pos[0xC]; u8 mat[0x24]; } HullXform;
typedef struct {
    u8 pad0[8];
    f32 invMass;
    u8 padC[0x88 - 0xC];
    f32 vel[3];
    f32 angVel[3];
    f32 angMom[3];
    u8 invInertia[0x24];
    u8 padD0[0xE0 - 0xD0];
    HullXform *xform;
} Hull;

void func_801EDB7C(Hull *hull, f32 *point, f32 *normal, f32 *restitution, f32 *friction) {
    f32 rel[3];
    f32 pointVel[3];
    f32 localRel[3];
    f32 torque[3];
    f32 angTerm[3];
    f32 rotTerm[3];
    f32 localVel[3];
    f32 localNormal[3];
    f32 speed;
    f32 denom;
    f32 impulse;
    f32 scale;

    hullOffsetCross((s32) pointVel, hull, point);
    vec3Sub(rel, point, (f32 *) hull->xform);
    speed = pointVel[0] * normal[0] + pointVel[1] * normal[1] + pointVel[2] * normal[2];
    vec3Cross(torque, rel, normal);
    mat3MulVec3(angTerm, hull->invInertia, torque);
    vec3Cross(rotTerm, angTerm, rel);
    denom = hull->invMass * (normal[0] * normal[0] + normal[1] * normal[1] + normal[2] * normal[2]);
    denom += rotTerm[0] * normal[0] + rotTerm[1] * normal[1] + rotTerm[2] * normal[2];
    if ((denom >= 0.0f ? denom : -denom) <= 0.000001f) {
        if (denom < 0.0f) {
            denom = -0.001f;
        } else if (denom >= 0.0f) {
            denom = 0.001f;
        }
    }
    impulse = speed / denom;
    mat3TransformVec3(localNormal, hull->xform->mat, normal);
    mat3TransformVec3(localRel, hull->xform->mat, rel);
    scale = impulse * hull->invMass;
    mat3TransformVec3(localVel, hull->xform->mat, hull->vel);
    localVel[0] += localNormal[0] * scale * (-1.0f - restitution[0]);
    localVel[1] += localNormal[1] * scale * (-1.0f - restitution[1]);
    localVel[2] += localNormal[2] * scale * (-1.0f - restitution[2]);
    mat3MulVec3(hull->vel, hull->xform->mat, localVel);
    scale = impulse * -2.0f;
    vec3Cross(torque, localRel, localNormal);
    torque[0] *= scale * friction[0];
    torque[1] *= scale * friction[1];
    torque[2] *= scale * friction[2];
    mat3MulVec3(angTerm, hull->xform->mat, torque);
    vec3Add(hull->angMom, angTerm);
    mat3MulVec3(hull->angVel, hull->invInertia, hull->angMom);
}
