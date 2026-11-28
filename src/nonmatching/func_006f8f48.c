/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

u8 *func_00858ce4();
extern s32 data_00b64e54;

void func_006f8f48(void) {
    u8 *temp_r0;

    temp_r0 = func_00858ce4();
    (*(s32 **)((u8 *)(temp_r0) + 0)) = &data_00b64e54;
    (*(s32 *)((u8 *)(temp_r0) + 0x1E70)) = 0;
    (*(s32 *)((u8 *)(temp_r0) + 0x1E74)) = 0;
    (*(s32 *)((u8 *)(temp_r0) + 0x1E78)) = 0;
    (*(s8 *)((u8 *)(temp_r0) + 0x1E6C)) = 0;
}
