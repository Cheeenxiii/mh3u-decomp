/* Not matching yet: equivalent code, a few instructions differ. */
typedef unsigned char u8;
extern int func_001988c4(void *);
extern void func_00198688(void *, int, int, int, float, float, int, int, int);
void uPlayer_setJointPos(u8 *o, int j, int a2, int a3) {
    if (func_001988c4(o) != j) {
        func_00198688(o, 0, (*(u8 **)(o + 0xd5c))[0x3c], j, (float)a3, *(float *)(*(u8 **)(o + 0xd5c) + 0x600), a2, 0, 0);
        *(float *)(o + 0x270) = 1.0f;
        *(float *)(o + 0x3a0) = 0.0f;
    }
}
