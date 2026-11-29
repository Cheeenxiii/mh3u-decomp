#include "types.h"

extern s32 func_002d2078(void *);
extern __weak void uPlayer_requestEffect(void *, s32, s32, void *, s32);
void func_002d04a0();

void func_002d0ba8(void *self, void *a)
{
    uPlayer_requestEffect(self, func_002d2078(a) ? 0x2c : 0x18, 0, a, 0);
}

void func_002d0be4(u8 *arg0, s32 arg1) {
    s32 var_r1;

    if ((*(u8 *)((u8 *)((*(void **)((u8 *)(arg0) + 0xD5C))) + 0x3D)) == 3) {
        var_r1 = 0x12;
    } else {
        var_r1 = 8;
    }
    func_002d04a0((s32) arg0, var_r1, 2, 1, /* extra? */ 2, /* extra? */ 1, arg1);
}
