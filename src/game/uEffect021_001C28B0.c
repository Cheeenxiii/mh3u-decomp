#include "types.h"

void func_001c1030(u8 *arg0);
void func_001c1ae0(s32 arg0);
void uEffectCore_vf9(u8 *self);
void uEffect021_vf9(u8 *self) {
    s32 temp_r0;

    uEffectCore_vf9(self);
    temp_r0 = (*(s32 *)((u8 *)((*(void **)((u8 *)(self) + 0xA0))) + 8));
    if (temp_r0 != 2) {
        if (temp_r0 != 5) {
            func_001c1030(self);
            return;
        }
        func_001c1ae0((s32) self);
    }
}
