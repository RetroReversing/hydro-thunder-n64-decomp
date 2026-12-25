extern char sStubTagData[];

typedef struct { char s[12]; } S12;

/* Stub that copies a 12-byte tag from sStubTagData into a local and returns 0; it has no other effect. */ s32 stubCopyTag(void) {
    s32 pad[4];
    S12 tag;

    tag = *(S12 *)sStubTagData;
    return 0;
}
