#include "types.h"

void func_0097e030(s32 arg0);

void uEm035_vf46(s32 arg0) {
    u8 *temp_r4;

    temp_r4 = (u8 *)arg0 + 0x1C00;
    temp_r4 += 0x278;
    if (*(s32 *)temp_r4 != 0) {
        func_0097e030(*(s32 *)temp_r4);
        *(s32 *)temp_r4 = 0;
    }
}
