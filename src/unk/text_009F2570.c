#include "types.h"
#include "ptr.h"

s32 func_0086e80c(u8 *, s32, s32);
s32 func_0086ea0c(u8 *, u8 *, s32);

void startGame(u8 *arg0, u8 *arg1, s8 arg2, s8 arg3, s32 argA) {
    if (arg1 == NULL) {
        return;
    }
    func_0086ea0c(arg0, arg1, 1);
    LD(s8, LDP(void, arg0, 0x30), 3) = 0x2F;
    func_0086e80c(arg0, 1, 0);
    LD(s8, LDP(void, arg0, 0x30), 2) = 0;
    LD(s8, LDP(void, arg0, 0x30), 6) = 0;
    LD(s8, LDP(void, arg0, 0x30), 7) = 0;
    LD(u8, LDP(void, arg0, 0x30), 8) = (u8) (LD(u8, arg1, 0xE3B));
    LD(s8, arg0, 0x42F) = arg2;
    LD(s8, arg0, 0x430) = arg3;
    LD(s32, arg0, 0x438) = (s32) (LD(u16, arg1, 0xD7C));
    LD(s8, arg0, 0x42E) = (s8) argA;
    LD(s32, arg0, 0x480) = 0;
    LD(s32, arg0, 0x484) = 0;
}
