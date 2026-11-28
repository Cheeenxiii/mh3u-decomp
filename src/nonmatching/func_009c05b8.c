/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

/* name: setTransform */

extern void FUN_0086e80c(s32 param_1, s32 param_2, s32 param_3);
extern float DAT_009c063c;

void func_009c05b8(s32 param_1, u32 *param_2, u8 param_3, u8 param_4)
{
    *(u8 *)(*(s32 *)(param_1 + 0x30) + 3) = 1;
    FUN_0086e80c(param_1, 1, 0);

    *(u8 *)(*(s32 *)(param_1 + 0x30) + 8) = param_4;
    *(u8 *)(*(s32 *)(param_1 + 0x30) + 2) = param_3;

    {
        s32 *q = *(s32 **)(param_1 + 0x30);

        q[12] = param_2[0];
        q[13] = param_2[1];
        q[14] = param_2[2];
        *(float *)(q + 15) = DAT_009c063c;
    }

    *(u32 *)(*(s32 *)(param_1 + 0x30) + 20) = 0;
    *(u32 *)(*(s32 *)(param_1 + 0x30) + 21) = 0;
    *(u32 *)(*(s32 *)(param_1 + 0x30) + 22) = 0;
}
