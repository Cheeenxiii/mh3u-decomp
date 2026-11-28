/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_002d04a0(u8 *, s32, s32, s32);

void uPlayer_setMotionBlend(u8 *arg0, s32 arg1, s32 arg2) {
    s32 sp4;
    s32 var_r1;
    s32 var_r3;

    if ((*(u8 *)((u8 *)((*(void **)((u8 *)(arg0) + 0xD5C))) + 0x3D)) == 3) {
        var_r3 = 0x32;
    } else {
        var_r3 = 0;
    }
    var_r1 = 0;
    switch (arg2) {
    case 0:
        var_r1 = var_r3 + 4;
        break;
    case 1:
        var_r1 = var_r3 + 5;
        break;
    case 2:
        var_r1 = var_r3 + 6;
        break;
    }
    (*(s32 *)((u8 *)(&sp4) + 0)) = 0;
    (*(s32 *)((u8 *)(&sp4) + 4)) = arg1;
    func_002d04a0(arg0, var_r1, 2, 2);
}
