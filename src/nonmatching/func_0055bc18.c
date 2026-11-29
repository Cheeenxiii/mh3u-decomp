/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

s32 bitonicSort(s32 arg0, s32 arg1, s32 arg2);
s32 rGUI_copyMemory(s32, s32, s32);

s32 func_0055bc18(u8 *arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    u32 var_r5;
    u8 *temp_r4;
    u8 *temp_r7;

    temp_r7 = arg0 + 0x6800;
    var_r5 = 0;
    if ((u32) (LD(u32, temp_r7, 0x37C)) > 0U) {
        do {
            temp_r4 = LDP(void, arg0 + (var_r5 * 4) + 0x6400, 0x37C);
            temp_r0 = bitonicSort(LD(s32, temp_r4, 8), LD(s32, temp_r4, 0xC), LD(s32, arg0, 0x44));
            temp_r0_2 = LD(s32, temp_r4, 8);
            if (temp_r0_2 != temp_r0) {
                rGUI_copyMemory(temp_r0_2, temp_r0, LD(s32, temp_r4, 0xC) * 8);
            }
            var_r5 += 1;
        } while ((u32) (LD(u32, temp_r7, 0x37C)) > var_r5);
    }
    LD(s32, arg0, 0x34) = bitonicSort(LD(s32, arg0, 0x34), LD(s32, arg0, 0x38), LD(s32, arg0, 0x44));
    return (LD(s32, arg0, 0x38));
}
