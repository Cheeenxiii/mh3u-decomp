/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

u8 *initParam();
extern s32 data_00b65784;

void func_0075b74c(void) {
    u8 *temp_r0;
    s32 *temp_r1;
    s32 zero;

    temp_r0 = initParam();
    temp_r1 = (s32 *)(temp_r0 + 0x1C00);
    zero = 0;
    *(s32 **)temp_r0 = &data_00b65784;
    temp_r1[0x9B] = zero;
    temp_r1[0x9C] = zero;
    temp_r1[0x9D] = zero;
    temp_r1[0x9E] = zero;
    temp_r1[0x9F] = zero;
    temp_r1[0xA0] = zero;
    temp_r1[0xA1] = zero;
    temp_r1[0xA2] = zero;
}
