#include "types.h"
#include "ptr.h"

extern s32 func_00104af0;

void func_00102c58(u8 *arg0, s32 *arg1, s32 arg2) {
    if (arg1 != NULL) {
        LDP(s32, arg0, 0xC) = arg1;
        LD(s32, arg0 + 0xC, 0x14) = arg2;
        return;
    }
    LDP(s32, arg0, 0xC) = &func_00104af0;
    LD(s32, arg0 + 0xC, 0x14) = 0;
}
