/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

u8 *func_0022d354();
s32 func_0028416c(s32, u8 *);
u8 *init_0046ca74(u8 *);
extern s32 data_00b687fc;

u8 *func_00939700(s32 arg1) {
    u8 *temp_r0;
    u8 *temp_r4;
    u8 *temp_r1;

    temp_r0 = func_0022d354();
    temp_r1 = (u8 *)&data_00b687fc;
    *(s32 **)temp_r0 = (s32 *)temp_r1;
    temp_r0 += 0x24;
    temp_r1 += 0x5C;
    *(u8 **)temp_r0 = temp_r1;
    temp_r0 += 8;
    temp_r4 = init_0046ca74(temp_r0) - 0x2C;
    *(s32 *)(temp_r4 + 0x28) = arg1;
    if (arg1 != 0) {
        func_0028416c(arg1, temp_r4);
    }
    *(s32 *)(temp_r4 + 0x78) = 0;
    *(u8 **)(temp_r4 + 0x50) = temp_r4 + 0x24;
    *(s32 *)(temp_r4 + 0x7C) = 0;
    *(s8 *)(temp_r4 + 0x74) = 0;
    return temp_r4;
}
