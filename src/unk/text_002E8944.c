#include "types.h"

s32 applyPlayerData_0099c538(s32, s32, s32);
extern s32 data_00c43360;
s32 func_002d95fc();

void func_002e8944(s32 arg0, s32 arg1, s32 arg2) {
    if (arg1 != 0) {
        applyPlayerData_0099c538(data_00c43360, arg0 + (arg2 * 0x148) + 0x78, arg1);
    }
}

void func_002e8978(u8 *arg0) {
    if ((*(s32 *)((u8 *)(arg0) + 0x570)) != 0) {
        func_002d95fc();
    }
}
