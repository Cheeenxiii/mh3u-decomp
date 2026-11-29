/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void uEnemy_vf9(void);
void func_00727538(u8 *self) {
    s32 temp_r1_3;
    u8 *temp_r1;
    u8 *temp_r1_2;

    if (LD(u8, LDP(void, self, 0x1A48), 3) == 0x10) {
        temp_r1 = self + 0x1C00;
        temp_r1_2 = LDP(void, temp_r1, 0x3C4);
        if (temp_r1_2 != NULL) {
            temp_r1_3 = LD(s32, temp_r1_2, 4) & 7;
            if ((temp_r1_3 != 2) && (temp_r1_3 != 1)) {
                LDP(void, temp_r1, 0x3C4) = NULL;
            }
        }
    }
    uEnemy_vf9();
}
