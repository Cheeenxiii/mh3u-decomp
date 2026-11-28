// armcc build 791, flag set 5, unit nonmatching/init_0018ffbc.c
/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern s32 data_00b6c218;

void init_0018ffbc(u8 *arg0) {
    s32 *p;

    *(s32 *)(arg0 + 4) = 0;
    *(s32 *)(arg0 + 8) = 0;
    *(s32 *)(arg0 + 0x10) = 0;
    p = &data_00b6c218;
    *(s32 *)(arg0 + 0x14) = 0;
    *(s8 *)(arg0 + 0x18) = 0;
    *(s32 **)arg0 = p;
    *(s8 *)(arg0 + 0xC) = 1;
}
