#include "types.h"

/* name: releaseObject */
void releaseObject(void);

void MtFileStream_vf11(u8 *arg0) {
    void **temp_r0;

    temp_r0 = *(void ***)(arg0 + 0x4);
    if (temp_r0 != NULL) {
        (*(s32 (**)(void *))((u8 *)temp_r0[0] + 28))(temp_r0);
        *(void ***)(arg0 + 0x4) = NULL;
    }
}

void func_00283adc(void)
{
}

void MtFileStream_vf16(u8 *arg0, s32 arg1, s32 arg2) {
    void **temp_r0;

    if (((*(void ***)((u8 *)(arg0) + 4)) != NULL) && ((*(s32 (**)(u8 *))((u8 *)((*(void **)((u8 *)(arg0) + 0))) + 0x1C))(arg0) != 0)) {
        temp_r0 = (*(void ***)((u8 *)(arg0) + 4));
        (*(s32 (**)(void **, s32, s32))((u8 *)(*temp_r0) + 0x2C))(temp_r0, arg1, arg2);
    }
}
