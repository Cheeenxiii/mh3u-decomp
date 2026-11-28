/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void func_0097e030(s32 arg0);

void releaseBuffers(s32 arg0) {
    u8 *temp_r4;
    u8 *temp_r5;

    temp_r5 = (u8 *)arg0 + 0xC000;
    temp_r5 += 0xC80;
    if (*(s32 *)temp_r5 != 0) {
        func_0097e030(arg0);
        *(s32 *)temp_r5 = 0;
    }
    temp_r4 = (u8 *)arg0 + 0xCC00;
    temp_r4 += 0x84;
    if (*(s32 *)temp_r4 != 0) {
        func_0097e030(arg0);
        *(s32 *)temp_r4 = 0;
    }
}
