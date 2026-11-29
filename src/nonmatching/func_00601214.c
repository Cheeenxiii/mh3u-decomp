/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

extern s32 data_00c43360;

s32 func_00601214(void *self, s32 arg0, s32 arg1) {
    u8 *temp_r1;

    temp_r1 = (u8 *) (data_00c43360 + 0x18 + (arg1 * 0xC) + 0x5800);
    if ((LD(u8, temp_r1 + 0x344, 1) == 7) && (LD(u8, temp_r1, 0x344) == 0)) {
        return 1;
    }
    return 0;
}
