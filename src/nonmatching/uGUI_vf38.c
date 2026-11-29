/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

typedef s32 VFn25(u8 *, u8 *, s32);
typedef s32 VFn27(u8 *);
void uGUI_vf38(u8 *self, u8 *arg1, s32 arg2) {
    s32 temp_r0;
    u8 *temp_r1;

    if (arg2 != 0) {
        VCALL(self, 0x25, VFn25)(self, arg1, VCALL(self, 0x27, VFn27)(self));
    }
    temp_r0 = LD(s32, self, 0x158);
    if (temp_r0 & 2) {
        temp_r1 = LDP(void, self, 0x130);
        if ((temp_r1 != NULL) && (LD(s32, temp_r1, 4) != 0)) {
            return;
        }
    }
    LDP(void, self, 0x130) = arg1;
    LD(f32, self, 0x128) = 0.0f;
    LD(f32, self, 0x12C) = 0.0f;
    LD(s32, self, 0x158) = (s32) ((temp_r0 | 0x100) & ~0x200);
}
