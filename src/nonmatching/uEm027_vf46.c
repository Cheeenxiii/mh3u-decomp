/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void func_0097e030(s32 arg0);

void uEm027_vf46(u8 *arg0) {
    u8 *temp_r4;
    u8 *temp_r5;

    temp_r5 = arg0 + 0x1F80;
    temp_r4 = arg0 + 0x1C00;
    if ((*(s32 *)temp_r5) != 0) {
        func_0097e030(0);
        (*(s32 *)temp_r5) = 0;
    }
    temp_r4 += 0x384;
    if ((*(s32 *)temp_r4) != 0) {
        func_0097e030(0);
        (*(s32 *)temp_r4) = 0;
    }
}
