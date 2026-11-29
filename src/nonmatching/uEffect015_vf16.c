/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

typedef s32 VFn10(s32);
void uEffect015_vf16(u8 *self) {
    s32 *temp_r2;
    s32 temp_r0;
    s32 temp_r1;
    s32 temp_r1_2;
    s32 temp_r6;
    s32 var_r4;
    u8 *temp_r0_2;

    temp_r0 = LD(s32, self, 4);
    if (((u32) (temp_r0 & 0x2000) >> 0xD) == 0) {
        temp_r1 = temp_r0 & 7;
        if ((temp_r1 != 2) && (temp_r1 != 1)) {

        } else {
            LD(s32, self, 4) = (s32) ((temp_r0 & ~7) | 3);
        }
    }
    var_r4 = 0;
    if ((s32) *LDP(s32, self, 0x178) > 0) {
        do {
            temp_r2 = LDP(s32, self, 0x178);
            temp_r6 = (var_r4 * 0x58) + 0xC;
            temp_r0_2 = (u8 *) (*(temp_r2 + temp_r6));
            if (temp_r0_2 != NULL) {
                temp_r1_2 = LD(s32, temp_r0_2, 4) & 7;
                if ((temp_r1_2 != 2) && (temp_r1_2 != 1)) {
                    *(temp_r2 + temp_r6) = 0;
                } else if ((temp_r1_2 != 2) && (temp_r1_2 != 1)) {

                } else {
                    VCALL(temp_r0_2, 0x10, VFn10)(temp_r1_2);
                    *(LDP(s32, self, 0x178) + temp_r6) = 0;
                }
            }
            var_r4 += 1;
        } while ((s32) *LDP(s32, self, 0x178) > var_r4);
    }
}
