#include "types.h"
#include "ptr.h"

void uEnemy_vf43(u8 *self);
s32 func_008559a4(u8 *self, s32 arg1);
void func_0083bb88(s32 arg0, s32 arg1, s32 arg2);

void func_007748bc(u8 *self) {
    uEnemy_vf43(self);
}

s32 func_007748c4(u8 *self, s32 arg1) {
    if ((arg1 != 2) && (arg1 != 3)) {
        goto block_6;
    }
    if (!(func_008559a4(self, arg1) & 1) && (LD(u8, LDP(void, self + 0x1800, 0x248), 0xDC) == 0)) {
        return 1;
    }
block_6:
    return 0;
}

void func_00774904(u8 *self) {
    if (LD(u8, LDP(void, self, 0x1A48), 0xDB) != 1) {
        func_0083bb88((s32) self, 0xD, 6);
        return;
    }
    func_0083bb88((s32) self, 0xD, 5);
}
