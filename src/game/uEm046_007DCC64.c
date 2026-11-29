#include "types.h"
#include "ptr.h"

u8 func_0082adb0(s32 arg0);
f32 func_0082fe88(s32 arg0, s32 arg1);

s32 func_007dcc68(s32 arg0, s32 arg1) {
    if (LD(u8, *(s32 *)(0x1A48 + arg0), 0xDC) == 0) {
        if (arg1 == 0) {
            if (func_0082adb0(arg0) != 0) {
                return 1;
            }
        }
    }
    return 0;
}

void uEm046_vf58(u8 *self, s8 *arg1, s8 *arg2) {
    func_0082fe88((s32) self, 4);
    *arg1 = 0xC;
    *arg2 = 0;
}
