typedef struct {
    f32 pos[3];
    f32 rot[9];
} Xform;

typedef struct {
    u32 flags;
    f32 mass;
    f32 invMass;
    f32 gravity;
    f32 invInertia[9];
    u8 pad34[0x58 - 0x34];
    f32 linDamp[3];
    f32 angDamp[3];
    f32 force[3];
    f32 torque[3];
    f32 vel[3];
    f32 angVel[3];
    f32 angMom[3];
    f32 worldInvInertia[9];
    f32 quat[4];
    Xform *xf;
    Xform prev;
} Body;

extern void mat3TransformVec3(void *, void *, void *);
extern void mat3MulVec3(void *, void *, void *);
extern void func_801EECA8(void *, void *, void *);
extern void func_801EEDB0(void *, void *, void *);
extern void matrixToQuat(void *, void *);
extern void func_8020116C(void *, void *);
extern void quatMultiply(void *, void *, void *);
extern void normalizeQuat(void *);
extern void copyMatrix3x4(void *, void *);
extern void zeroVec3(void *);

/* Advances a rigid body by frameCount frames: applies gravity, damping and forces, integrates position, velocity and orientation, then clears the accumulated force and torque. */ void integrateRigidBody(Body *body, u32 frameCount) {
    f32 invInertiaTmp[9];
    f32 angMomDamped[3];
    f32 linVelDamped[3];
    f32 omegaQuat[4];
    f32 quatDelta[4];
    f32 dt;
    f32 halfDt;
    f32 velScale;
    u32 flags;
    u32 i;

    dt = frameCount * 0.033333335f;
    flags = body->flags;
    halfDt = dt * 0.5f;
    body->force[1] += body->gravity * body->mass;
    if (!(flags & 1)) {
        body->xf->pos[0] += dt * body->vel[0];
    }
    if (!(flags & 2)) {
        body->xf->pos[1] += dt * body->vel[1];
    }
    if (!(flags & 4)) {
        body->xf->pos[2] += dt * body->vel[2];
    }
    velScale = dt * body->invMass;
    body->vel[0] += velScale * body->force[0];
    body->vel[1] += velScale * body->force[1];
    body->vel[2] += velScale * body->force[2];
    if (*(s32 *) &body->linDamp[0] | *(s32 *) &body->linDamp[1] | *(s32 *) &body->linDamp[2]) {
        mat3TransformVec3(linVelDamped, body->xf->rot, body->vel);
        for (i = 0; i < frameCount; i++) {
            linVelDamped[0] *= 1.0f - body->linDamp[0];
            linVelDamped[1] *= 1.0f - body->linDamp[1];
            linVelDamped[2] *= 1.0f - body->linDamp[2];
        }
        mat3MulVec3(body->vel, body->xf->rot, linVelDamped);
    }
    if (body->xf->rot[0] != body->prev.rot[0] || body->xf->rot[1] != body->prev.rot[1] ||
        body->xf->rot[2] != body->prev.rot[2] || body->xf->rot[3] != body->prev.rot[3] ||
        body->xf->rot[4] != body->prev.rot[4] || body->xf->rot[5] != body->prev.rot[5] ||
        body->xf->rot[6] != body->prev.rot[6] || body->xf->rot[7] != body->prev.rot[7] ||
        body->xf->rot[8] != body->prev.rot[8]) {
        matrixToQuat(body->quat, body->xf->rot);
    }
    if (!(flags & 8)) {
        omegaQuat[0] = body->angVel[0];
        omegaQuat[1] = body->angVel[1];
        omegaQuat[2] = body->angVel[2];
        omegaQuat[3] = 0.0f;
        quatMultiply(quatDelta, omegaQuat, body->quat);
        body->quat[0] += halfDt * quatDelta[0];
        body->quat[1] += halfDt * quatDelta[1];
        body->quat[2] += halfDt * quatDelta[2];
        body->quat[3] += halfDt * quatDelta[3];
        normalizeQuat(body->quat);
        func_8020116C(body->xf->rot, body->quat);
        copyMatrix3x4(&body->prev, body->xf);
        body->angMom[0] += dt * body->torque[0];
        body->angMom[1] += dt * body->torque[1];
        body->angMom[2] += dt * body->torque[2];
        if (*(s32 *) &body->angDamp[0] | *(s32 *) &body->angDamp[1] | *(s32 *) &body->angDamp[2]) {
            mat3TransformVec3(angMomDamped, body->xf->rot, body->angMom);
            for (i = 0; i < frameCount; i++) {
                angMomDamped[0] *= 1.0f - body->angDamp[0];
                angMomDamped[1] *= 1.0f - body->angDamp[1];
                angMomDamped[2] *= 1.0f - body->angDamp[2];
            }
            mat3MulVec3(body->angMom, body->xf->rot, angMomDamped);
        }
        func_801EECA8(invInertiaTmp, body->xf->rot, body->invInertia);
        func_801EEDB0(body->worldInvInertia, invInertiaTmp, body->xf->rot);
        mat3MulVec3(body->angVel, body->worldInvInertia, body->angMom);
    } else {
        normalizeQuat(body->quat);
        func_8020116C(body->xf->rot, body->quat);
        copyMatrix3x4(&body->prev, body->xf);
    }
    zeroVec3(body->force);
    zeroVec3(body->torque);
}
