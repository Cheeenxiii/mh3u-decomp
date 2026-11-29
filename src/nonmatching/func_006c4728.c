/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void uEnemy_vf9(u8 *self);
void func_006c4728(u8 *self) {
    s32 temp_r2_2;
    u8 *temp_r1;
    u8 *temp_r2;

    temp_r1 = self + 0x1C00;
    temp_r2 = LDP(void, temp_r1, 0x388);
    if (temp_r2 != NULL) {
        temp_r2_2 = LD(s32, temp_r2, 4) & 7;
        if ((temp_r2_2 != 2) && (temp_r2_2 != 1)) {
            LDP(void, temp_r1, 0x388) = NULL;
        }
    }
    LD(f32, self, 0x1A54) = (f32) (LD(f32, self, 0x14) * 0.5f);
    uEnemy_vf9(self);
}
