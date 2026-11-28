/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

u8 *func_00104b98(s32, s32, s32, s32, s32);
s32 func_004e4cc8(u8 *, s32);
extern s32 data_00b74364;

u8 *func_0062249c(s32 arg0) {
    u8 *temp_r4;
    u8 *temp_r0;

    temp_r4 = func_00104b98(arg0, 0x2000, 0, 0, 0);
    temp_r0 = temp_r4;
    *(s32 *)temp_r0 = (s32)&data_00b74364;
    temp_r0 = temp_r0 + 0x78;
    *(s32 *)temp_r0 = 0;
    temp_r0 = temp_r0 + 4;
    *(s32 *)temp_r0 = 0;
    *(s8 *)(temp_r4 + 0x80) = 0;
    *(s8 *)(temp_r4 + 0x81) = 1;
    *(s8 *)(temp_r4 + 0x82) = 0;
    func_004e4cc8(temp_r4 + 0x7c, 0);
    return temp_r4;
}
