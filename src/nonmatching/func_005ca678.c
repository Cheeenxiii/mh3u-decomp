/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_0058e194(s32);
extern s32 data_00c3b978;
extern u8 *data_00c409d0;

s32 func_005ca678(void) {
    if (func_0058e194(data_00c3b978) != 0) {
        if ((u32) ((*(u16 *)((u8 *)(data_00c409d0) + 0xB9F4)) - 3) <= 2U) {
            /* Duplicate return node #2. Try simplifying control flow for better match */
            return 1;
        }
        /* Duplicate return node #3. Try simplifying control flow for better match */
        return 0;
    }
    if ((u32) (*(u16 *)((u8 *)(data_00c409d0) + 0xB9F2)) > 5U) {
        return 1;
    }
    return 0;
}
