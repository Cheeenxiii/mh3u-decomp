/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

typedef s32 VFn10(int, u8 *);
void sStage_releaseSun(s32 arg0) {
    s32 temp_r0_2;
    s32 temp_r2;
    u8 *temp_r0;
    u8 *temp_r1;
    u8 *temp_r4;

    temp_r4 = (u8 *) (arg0 + 0x2C00);
    temp_r0 = LDP(void, temp_r4, 0x18);
    if ((temp_r0 != NULL) && (temp_r2 = LD(s32, temp_r0, 4) & ~0x2000, LD(s32, temp_r0, 4) = temp_r2, temp_r1 = LDP(void, temp_r4, 0x18), (temp_r1 != NULL))) {
        temp_r0_2 = temp_r2 & 7;
        if ((temp_r0_2 != 2) && (temp_r0_2 != 1)) {
            LDP(void, temp_r4, 0x18) = NULL;
            return;
        }
        if ((temp_r0_2 != 2) && (temp_r0_2 != 1)) {
            return;
        }
        VCALL(temp_r1, 0x10, VFn10)(0, temp_r1);
        LDP(void, temp_r4, 0x18) = NULL;
    }
}
