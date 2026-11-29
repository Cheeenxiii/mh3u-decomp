/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

s32 forEach(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
extern s32 data_00b6cbfc;
extern s32 func_0023f8f4;

s32 init_0023c708(u8 *arg0) {
    LD(s32, arg0, 4) = 0;
    LDP(s32, arg0, 0) = &data_00b6cbfc;
    LD(s32, arg0, 8) = 0;
    LD(s32, arg0, 0xC) = 0;
    LD(s8, arg0, 0x10) = 0;
    LD(s8, arg0, 0x11) = 0;
    return forEach(forEach((s32) (arg0 + 0x18), (s32) &func_0023f8f4, 0x30, 6) + 0x120, (s32) &func_0023f8f4, 0x30, 6) - 0x138;
}
