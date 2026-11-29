#include "types.h"

s32 setState_0082a06c(s32, s32, s32);
s32 func_0082f718();
s32 func_0083cbf4(s32);
f32 func_0082fe88(s32 arg0, s32 arg1);

void uEm047_vf69(s32 arg0) {
    if ((func_0082f718() == 0x78) && (func_0083cbf4(arg0) != 0)) {
        setState_0082a06c(arg0, 1, 0xA);
    }
}

void uEm047_vf58(u8 *self, s8 *arg1, s8 *arg2) {
    func_0082fe88((s32) self, 4);
    *arg1 = 0xC;
    *arg2 = 0;
}
