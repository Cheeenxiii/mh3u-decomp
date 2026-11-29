/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void uAinpcPreview_resetPreviewSlots(s32 arg0) {
    s32 temp_r2;
    s32 var_r1;
    u8 *temp_r2_2;

    var_r1 = 0;
    do {
        temp_r2 = var_r1 * 3;
        var_r1 += 1;
        temp_r2_2 = (u8 *) (arg0 + (temp_r2 * 4) + 0x1400);

        LD(s32, temp_r2_2, 0x1F4) = -1;
        LD(s8, (u8 *)(temp_r2_2 + 0x1F4), 8) = 0;
        LD(s32, (u8 *)(temp_r2_2 + 0x1F4), 4) = 0;
    } while (var_r1 < 0x10);
}
