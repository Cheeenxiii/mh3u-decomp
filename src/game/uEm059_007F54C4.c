#include "types.h"
#include "ptr.h"

s32 uEnemy_vf38();

s32 func_007f54c4(u8 *self) {
    u8 *temp_r0;

    LD(f32, LDP(void, self + 0x1800, 0x248), 0x98) = 1.0f;
    temp_r0 = LDP(void, self + 0x1000, 0xF60);
    if (temp_r0 != NULL) {
        LD(s8, temp_r0, 0xD5D) = 1;
    }
    return 0;
}

void uEm059_vf38(void *self, u8 *arg1) {
    u16 temp_r0;

    uEnemy_vf38();
    if (LD(u16, arg1, 8) == 3) {
        temp_r0 = LD(u16, arg1, 0xA);
        if ((temp_r0 != 0x23) && (temp_r0 != 0x25)) {
            return;
        }
        LD(s16, arg1, 0x38) = 7;
        LD(s16, arg1, 0x3A) = 0x17;
    }
}
