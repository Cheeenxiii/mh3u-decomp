/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

u8 *func_0022d354();
s32 func_00285ae8();
s32 init_0046ca74(u8 *);
extern s32 data_00b50da4;

s32 func_00a0dedc(void) {
    s32 temp_r0_2;
    u8 *temp_r0;

    temp_r0_2 = func_00285ae8();
    if (temp_r0_2 == 0) {
        return temp_r0_2;
    }
    temp_r0 = func_0022d354();
    (*(s32 **)((u8 *)(temp_r0) + 0)) = &data_00b50da4;
    (*(void **)((u8 *)(temp_r0) + 0x24)) = (u8 *) (&data_00b50da4 + 0x48);
    return init_0046ca74(temp_r0 + 0x24 + 8) - 0x2C;
}
