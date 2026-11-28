/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

u8 *func_00264fc4();
extern s32 data_00b4da80;

void init_001a4b74(void) {
    u8 *temp_r0;
    s32 *temp_r1;

    temp_r0 = func_00264fc4();
    temp_r1 = (s32 *)(temp_r0 + 0xB0);
    temp_r1[3] = (s32)temp_r1;
    temp_r1[0] = 0;
    temp_r1[1] = 0;
    *(s32 *)(temp_r0 + 0xAC) = 5;
    *(s32 *)(temp_r0 + 0xB8) = 0;
    *(s32 **)(temp_r0) = &data_00b4da80;
}
