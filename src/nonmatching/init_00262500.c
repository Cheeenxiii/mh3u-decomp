/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

u8 *func_00264fc4();
extern s32 data_00b4fffc;

void init_00262500(void) {
    u8 *temp_r0;
    s32 *temp_r1;

    temp_r0 = func_00264fc4();
    temp_r1 = (s32 *)(temp_r0 + 0xB0);
    *(s32 *)(temp_r0 + 0xB0) = 0;
    *(s32 *)(temp_r0 + 0xB8) = (s32)temp_r1;
    *(s32 **)(temp_r0) = &data_00b4fffc;
    *(s32 *)(temp_r0 + 0xB4) = 0;
}
