/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

u8 *func_00264fc4();
extern s32 data_00b50104;

void func_00264068(void) {
    u8 *temp_r0;
    s32 *temp_r1;
    s32 zero;

    temp_r0 = func_00264fc4();
    temp_r1 = (s32 *)(temp_r0 + 0xB0);
    zero = 0;
    *(s32 *)(temp_r0 + 0xC0) = (s32)temp_r1;
    *temp_r1 = zero;
    *(s32 **)(temp_r0 + 0) = &data_00b50104;
    temp_r1[1] = zero;
    temp_r1[2] = zero;
    temp_r1[3] = zero;
}
