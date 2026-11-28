/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

u8 *func_00264fc4();
extern s32 data_00b4dce8;

void init_001ad6bc(void) {
    u8 *temp_r0;
    u8 *temp_r1;
    s32 *temp_r3;

    temp_r0 = func_00264fc4();
    temp_r1 = temp_r0 + 0xB0;
    temp_r3 = (s32 *)temp_r0;
    *temp_r3 = (s32)&data_00b4dce8;
    *(s32 *)(temp_r0 + 0xC0) = (s32)temp_r1;
    *(s32 *)(temp_r0 + 0xB0) = 0;
    *(s32 *)(temp_r0 + 0xB4) = 0;
    *(s32 *)(temp_r0 + 0xB8) = 0;
    *(s32 *)(temp_r0 + 0xAC) = 0xC;
    *(s32 *)(temp_r0 + 0xBC) = 0;
}
