#include "types.h"

void func_002d04a0();
void uPlayer_playMotion(u8 *arg0, s32 arg1, s32 arg2) {
    s32 var_r1;

    var_r1 = 0;
    if (arg2 == 0) if ((*(u8 *)((u8 *)((*(void **)((u8 *)(arg0) + 0xD5C))) + 0x3D)) != 3) {
        var_r1 = 0xA;
    } else {
        var_r1 = 0xC;
    } else {
        if (arg2 == 1) {
            if ((*(u8 *)((u8 *)((*(void **)((u8 *)(arg0) + 0xD5C))) + 0x3D)) != 3) {
                var_r1 = 0xB;
            } else {
                var_r1 = 0xD;
            }
        }
    }
    func_002d04a0((s32) arg0, var_r1, 2, 1, /* extra? */ 2, /* extra? */ 0, /* extra? */ arg1);
}
