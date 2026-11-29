/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

extern s32 data_00b52f80;
extern s32 data_00b52fb8;

s32 init_002cec28(u8 *arg0) {
    LDP(s32, arg0, 4) = &data_00b52fb8;
    LD(s32, arg0 + 4, 4) = -1;
    LD(s8, arg0, 0xC) = 0;
    LD(s32, arg0, 0x18) = 0;
    LDP(s32, arg0, 0) = &data_00b52f80;
    LD(s32, arg0, 0x1C) = 0;
    LD(s32, arg0, 0x20) = 0;
    LD(s32, arg0, 0x24) = 0;
    LD(s32, arg0, 0x28) = 0;
    return (s32) arg0;
}
