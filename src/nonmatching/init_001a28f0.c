/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

u8 *func_00264fc4();
extern s32 data_00b4d978;

void init_001a28f0(void) {
    u8 *temp_r0;
    s32 *p;

    temp_r0 = func_00264fc4();
    p = (s32 *)(temp_r0 + 0xB0);
    *(s32 *)(temp_r0 + 0xC4) = (s32)p;
    p[0] = 0;
    *(s32 **)(temp_r0 + 0) = &data_00b4d978;
    p[1] = 0;
    p[2] = 0;
    p[3] = 0;
    *(s32 *)(temp_r0 + 0xAC) = 2;
    *(s32 *)(temp_r0 + 0xC0) = 2;
}
