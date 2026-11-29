/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_001cee10(s32 arg0);
void uEffectCore_vf9(u8 *self);

s32 func_001cf428(u8 *);

typedef s32 VFn10(u8 *);
void uEffect032_vf9(u8 *self) {
    s32 temp_r0_2;
    u8 temp_r0_3;
    u8 *temp_r0;
    u8 *temp_r1;

    temp_r1 = LDP(void, self, 0x138);
    temp_r0 = LDP(void, temp_r1, 8);
    if (temp_r0 != NULL) {
        temp_r0_2 = LD(s32, temp_r0, 4) & 7;
        if ((temp_r0_2 != 2) && (temp_r0_2 != 1)) {
            LDP(void, temp_r1, 8) = NULL;

            VCALL(self, 0x10, VFn10)(self);
            return;
        }
        uEffectCore_vf9(self);
        temp_r0_3 = LD(u8, LDP(void, self, 0x138), 0x7C);
        switch (temp_r0_3) {
        default:
            return;
        case 0:
            func_001cf428(self);
            return;
        case 1:
        case 2:
        case 3:
            func_001cee10((s32) self);
            return;
            return;
        }
    } else {
        VCALL(self, 0x10, VFn10)(self);
    }
}
