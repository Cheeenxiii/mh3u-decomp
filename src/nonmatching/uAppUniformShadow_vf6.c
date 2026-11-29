/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void uShadow_vf6(u8 *self);
extern P(u8) data_00c42554;

void uAppUniformShadow_vf6(u8 *self) {
    u8 *temp_r4;
    u8 temp_r0;

    uShadow_vf6(self);
    temp_r0 = LD(u8, data_00c42554, 0xED);
    if ((temp_r0 != 6) && (temp_r0 != 0x14)) {
        temp_r4 = self + 0x48;
        LD(f32, self, 0x48) = 450.0f;
        LD(f32, temp_r4, 4) = 1650.0f;
        LD(f32, temp_r4, 8) = 0.0f;
        LD(f32, temp_r4, 0xC) = 0.0f;
    }
}
