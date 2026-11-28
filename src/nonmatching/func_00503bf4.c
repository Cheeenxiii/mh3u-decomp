/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern s32 data_00b45bf5;

void func_00503bf4(u8 *arg0, s32 arg1, s8 arg2, s8 arg3, s32 arg4) {
    s32 v;
    u8 *ip;

    ip = (u8 *)&data_00b45bf5;
    v = arg0[0xC] = ip[0];
    arg0[0xC] = ip[0];
    arg0[0xD] = ip[1];
    arg0[0xE] = ip[2];
    arg0[0xF] = 0x15;
    arg0[0x1F] = 1;
    *(s32 *)(arg0 + 0x10) = BSWAP32(arg1);
    *(s32 *)(arg0 + 0x18) = 0;
    arg0[0x14] = arg2;
    arg0[0x1C] = 0;
    arg0[0x1D] = arg3;
    arg0[0x1E] = 0;
    *(s16 *)(arg0 + 0x16) = BSWAP16X2(0x8000);
    arg0[0x3F] = 0;
    *(s16 *)(arg0 + 6) = (s16)arg4;
    arg0[8] = 1;
}
