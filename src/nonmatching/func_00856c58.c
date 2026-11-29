/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

extern u8 * uEnemy_vf9(u8 *self);
u8 * func_00856c58(u8 *self) {
    s32 temp_r2_2;

    u8 *temp_r2;

    temp_r2 = LDP(void, (u8 *)(self + 0x1000), 0xF60);
    if (temp_r2 != NULL) {
        temp_r2_2 = LD(s32, temp_r2, 4) & 7;
        if ((temp_r2_2 != 2) && (temp_r2_2 != 1)) {
            LDP(void, (u8 *)(self + 0x1000), 0xF60) = NULL;
        }
    }
    return uEnemy_vf9(self);
}
