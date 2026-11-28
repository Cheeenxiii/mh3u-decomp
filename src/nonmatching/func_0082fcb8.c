/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_0058e1e0(s32, s32);
u8 *findEntryById_00628738(s32, u16);
extern s32 data_00c3b978;
extern s32 data_00c409d0;

s32 func_0082fcb8(s32 arg0) {
    u16 temp_r4;
    u8 *temp_r0;

    temp_r4 = (*(u16 *)((u8 *)((*(void **)((u8 *)((arg0 + 0x1800)) + 0x248))) + 0x1C));
    if (func_0058e1e0(data_00c3b978, 0) != 0) {
        /* Duplicate return node #1. Try simplifying control flow for better match */
        return 0;
    }
    temp_r0 = findEntryById_00628738(data_00c409d0, temp_r4);
    if (temp_r0 != NULL) {
        if ((s32) (*(s16 *)((u8 *)(temp_r0) + 4)) > 0) {
            return 1;
        }
        /* Duplicate return node #1. Try simplifying control flow for better match */
        return 0;
    }
    return 0;
}
