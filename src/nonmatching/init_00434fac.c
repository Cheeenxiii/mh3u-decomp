/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

u8 *initState_00389498();
extern s32 data_00b5e284;

void init_00434fac(void) {
    u8 *temp_r0;
    s32 *p;

    temp_r0 = initState_00389498();
    p = (s32 *)(temp_r0 + 0x27B);
    *(s8 *)p = 8;
    *(s32 *)(temp_r0 + 0x33C) = 0;
    *(s32 **)(temp_r0 + 0) = &data_00b5e284;
    *(s32 *)(temp_r0 + 0x340) = 0;
    *(s32 *)(temp_r0 + 0x344) = 0;
    *(s32 *)(temp_r0 + 0x348) = 0;
    *(s32 *)(temp_r0 + 0x34C) = 0;
    *(s32 *)(temp_r0 + 0x350) = 0;
    *(s32 *)(temp_r0 + 0x354) = 0;
    *(s32 *)(temp_r0 + 0x358) = 0;
    *(s32 *)(temp_r0 + 0x35C) = 0;
    *(s32 *)(temp_r0 + 0x360) = 0;
    *(s32 *)(temp_r0 + 0x364) = 0;
    *(s32 *)(temp_r0 + 0x330) = 0;
    *(s8 *)(temp_r0 + 0x338) = 0;
    *(s32 *)(temp_r0 + 0x324) = 0;
}
