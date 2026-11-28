/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void func_00832670(s32 arg0, s32 arg1) {
    u8 temp_r0;
    u8 *temp_r2;

    temp_r2 = (*(void **)((u8 *)((arg0 + 0x1800)) + 0x248));
    temp_r0 = (*(u8 *)((u8 *)(temp_r2) + 0x95E));
    if (!(temp_r0 & arg1)) {
        (*(u8 *)((u8 *)(temp_r2) + 0x95E)) = (u8) (temp_r0 | arg1);
    }
}
