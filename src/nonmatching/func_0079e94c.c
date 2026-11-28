/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

u8 *initParam();
extern s32 data_00b665f4;

void func_0079e94c(void) {
    u8 *temp_r0;
    s32 *temp;

    temp_r0 = initParam();
    temp = (s32 *)(temp_r0 + 0x1C00);
    *(s32 **)temp_r0 = &data_00b665f4;
    temp[0x26C / 4] = 0;
    temp[0x270 / 4] = 0;
    temp[0x274 / 4] = 0;
    temp[0x278 / 4] = 0;
}
