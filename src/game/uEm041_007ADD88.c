#include "types.h"
#include "ptr.h"

s32 func_0083f5c0(u8 *, u8 *, s32);
s32 uEnemy_vf6(u8 *);

void func_007add8c(u8 *arg0) {
    u8 *temp_r0;

    func_0083f5c0(arg0, arg0 + 0x2020, 0);
    uEnemy_vf6(arg0);
    LD(s32, arg0, 0x15C) = 1;
    temp_r0 = LDP(void, arg0, 0x2020);
    if (temp_r0 != NULL) {
        LD(s32, temp_r0, 0x15C) = 0x91;
    }
}
