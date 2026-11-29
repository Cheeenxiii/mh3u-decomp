/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_00297cbc(u8 *arg0);
void func_00391898(s32 arg0, s32 arg1, s32 arg2, s32);
void uIDPanelCustom_releaseCustomParts(u8 *arg0) {
    s32 temp_r6;
    s32 var_r4;
    u8 *temp_r0;
    u8 *temp_r0_2;

    temp_r6 = LD(s32, arg0, 0xA64);
    if ((temp_r6 != 0) && (LD(s32, arg0, 0xA28) != 0)) {
        var_r4 = 0;
        do {
            temp_r0 = arg0 + (var_r4 * 0x70);
            if (LD(u8, temp_r0, 0x4EB) != 0) {
                func_00297cbc(temp_r0 + 0x4D0);
            }
            var_r4 += 1;
        } while (var_r4 < 7);
        func_00391898((s32) arg0, temp_r6, 0, var_r4);
        temp_r0_2 = LDP(void, arg0, 0x318);
        if (temp_r0_2 != NULL) {
            LD(s32, temp_r0_2, 0x70) = (s32) (LD(s32, temp_r0_2, 0x70) & ~1);
        }
        LD(s32, arg0, 0xA28) = 0;
        LD(s32, arg0, 0x7F0) = (s32) (LD(s32, arg0, 0x7F0) | 0x20);
    }
}
