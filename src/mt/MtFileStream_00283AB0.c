#include "types.h"
#include "ptr.h"

/* name: releaseObject */
void releaseObject(void);

typedef s32 FnField28(void *);
void MtFileStream_vf11(u8 *arg0) {
    void **temp_r0;

    temp_r0 = *(void ***)(arg0 + 0x4);
    if (temp_r0 != NULL) {
        CALL_FPTR(LD(FPTR(FnField28), temp_r0[0], 28))(temp_r0);
        *(void ***)(arg0 + 0x4) = NULL;
    }
}

void func_00283adc(void)
{
}

typedef s32 VFn7(u8 *);
typedef s32 VFnB(void **, s32, s32);
void MtFileStream_vf16(u8 *arg0, s32 arg1, s32 arg2) {
    void **temp_r0;

    if ((LDP(void *, arg0, 4) != NULL) && (VCALL(arg0, 0x7, VFn7)(arg0) != 0)) {
        temp_r0 = LDP(void *, arg0, 4);
        VCALL(temp_r0, 0xB, VFnB)(temp_r0, arg1, arg2);
    }
}

typedef s32 VFnA(void **);
void func_00283b34(u8 *self) {
    void **temp_r0;

    temp_r0 = LDP(void *, self, 4);
    if (temp_r0 != NULL) {
        VCALL(temp_r0, 0xA, VFnA)(temp_r0);
    }
}

s32 MtFileStream_vf18(u8 *self) {
    void **temp_r0;

    temp_r0 = LDP(void *, self, 4);
    if (temp_r0 != NULL) {
        return VCALL(temp_r0, 0xE, VFnA)(temp_r0);
    }
    return (s32) temp_r0;
}
