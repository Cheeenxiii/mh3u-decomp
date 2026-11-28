/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

u8 *func_004f581c();
extern s32 data_00b71194;

void init_004f68b8(void) {
    u8 *temp_r0;

    temp_r0 = func_004f581c();
    (*(s32 **)((u8 *)(temp_r0) + 0)) = &data_00b71194;
    (*(s32 *)((u8 *)(temp_r0) + 0x10)) = 1;
    (*(s32 *)((u8 *)(temp_r0) + 0x14)) = 0;
}
