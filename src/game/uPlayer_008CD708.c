#include "types.h"

void uPlayer_updateMotionSpeed(u8 *arg0, f32 farg0);
s32 isAllReady(s32);
s32 func_008afc28(s32, s32);
s32 func_009031c4(s32);
s32 func_00a39894();
extern s32 data_00c406c0;

void func_008cd708(u8 *arg0) {
    u32 var_r4;

    var_r4 = 0;
    do {
        uPlayer_updateMotionSpeed(arg0, (*(f32 *)((u8 *)((*(void **)((u8 *)(arg0) + 0xD5C))) + 0x600)));
        var_r4 += 1;
    } while (var_r4 < 8U);
}

void func_008cd738(s32 arg0) {
    if ((func_00a39894() == 0) || (isAllReady(data_00c406c0) != 0)) {
        func_009031c4(arg0);
        return;
    }
    func_008afc28(arg0, 0);
}
