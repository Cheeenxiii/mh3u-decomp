/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void uEnemy_vf9(u8 *self);
void func_006d9cc8(u8 *self) {
    s32 temp_r1_3;
    s32 temp_r1_5;
    u8 *temp_r1;
    u8 *temp_r2;
    u8 *temp_r1_2;
    u8 *temp_r1_4;

    temp_r1 = self + 0x1000;
    temp_r1_2 = LDP(void, temp_r1, 0xF20);
    if (temp_r1_2 != NULL) {
        temp_r1_3 = LD(s32, temp_r1_2, 4) & 7;
        if ((temp_r1_3 != 2) && (temp_r1_3 != 1)) {
            LDP(void, temp_r1, 0xF20) = NULL;
        }
    }
    temp_r2 = self + 0x1C00;
    temp_r1_4 = LDP(void, temp_r2, 0x324);
    if (temp_r1_4 != NULL) {
        temp_r1_5 = LD(s32, temp_r1_4, 4) & 7;
        if ((temp_r1_5 != 2) && (temp_r1_5 != 1)) {
            LDP(void, temp_r2, 0x324) = NULL;
        }
    }
    uEnemy_vf9(self);
}
