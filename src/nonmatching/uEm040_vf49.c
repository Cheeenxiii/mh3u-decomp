/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_008436d4(s32 arg0);
void func_00850088(u8 *self);
void uEm066_resetScale(u8 *self);

extern u8 * func_00852f0c(u8 *self);
u8 * uEm040_vf49(u8 *self) {
    u8 *temp_r4;

    temp_r4 = self + 0x1800;
    if (LD(u8, LDP(void, temp_r4, 0x248), 0xA) & 8) {
        func_00850088(self);
    } else {
        func_008436d4((s32) self);
        if (LD(u8, LDP(void, temp_r4, 0x248), 0xA) & 1) {
            uEm066_resetScale(self);
        }
    }
    return func_00852f0c(self);
}
