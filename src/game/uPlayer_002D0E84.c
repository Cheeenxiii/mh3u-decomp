#include "types.h"

void func_002d04a0();
void func_002d0e84(u8 *arg0, s32 arg1) {
    s32 var_r1;

    if ((*(u8 *)((u8 *)((*(void **)((u8 *)(arg0) + 0xD5C))) + 0x3D)) == 3) {
        var_r1 = 0x11;
    } else {
        var_r1 = 7;
    }
    func_002d04a0((s32) arg0, var_r1, 2, 1, /* extra? */ 2, /* extra? */ 1, arg1);
}
