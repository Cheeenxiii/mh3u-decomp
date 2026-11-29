/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_004ee944(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
s64 startThread_004f0f40(u8 *arg0);
s32 func_004f6660(s32);
extern s32 data_00caa13c;
extern s32 func_004f179c;

s32 func_004f1710(u8 *arg0, s32 arg1) {
    s32 var_r1;

    var_r1 = arg1;
    if (var_r1 == 0) {
        var_r1 = LD(s32, &data_00caa13c, 4);
    }
    LD(s32, arg0, 0x18) = var_r1;
    if (*LDP(s32, arg0, 0xC) != 0) {
        func_004ee944((s32) &func_004f179c, 0x149, -0x1FFFFFF2, 0);
        return 0;
    }
    LD(u8, arg0, 0x1D) = 0U;
    LD(s8, arg0, 0x1C) = 1;
    startThread_004f0f40(arg0);
    if (LD(u8, arg0, 0x1D) == 0) {
        do {
            func_004f6660(0xA);
        } while (LD(u8, arg0, 0x1D) == 0);
    }
    return 1;
}
