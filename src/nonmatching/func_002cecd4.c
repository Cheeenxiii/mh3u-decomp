/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

u8 *func_002d24e4(s32);
extern s32 data_00beb6b0;

void func_002cecd4(u8 *arg0, s32 arg1) {
    u8 *temp_r0;
    u8 *temp_r1;
    u8 *temp_r2;

    if (arg0 == NULL) {
        return;
    }
    temp_r0 = func_002d24e4(data_00beb6b0);
    if (temp_r0 != NULL) {
        temp_r1 = arg0 + 0xD60;
        temp_r2 = temp_r0 + 4;
        *(s32 *)(temp_r2 + 0) = (s32)temp_r1;
        *(s32 *)(temp_r2 + 4) = 4;
        *(s8 *)(temp_r0 + 1) = 2;
        *(s32 *)(temp_r0 + 0x204) = arg1;
        *(u8 **)(arg0 + 0x1E64) = temp_r0;
    }
}
