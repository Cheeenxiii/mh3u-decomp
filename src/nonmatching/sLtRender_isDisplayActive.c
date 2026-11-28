/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern u8 *data_00c9f398;

s32 sLtRender_isDisplayActive(s32 arg0, s32 arg1) {
    u8 temp_r0;

    if (((*(u8 *)((u8 *)((arg0 + arg1)) + 0x893D)) == 0) && ((*(s32 *)((u8 *)((arg0 + 0x6000)) + 0xBB0)) & 0x20000000)) {
        if (arg1 != 1) {
            /* Duplicate return node #3. Try simplifying control flow for better match */
            return 0;
        }
        temp_r0 = (*(u8 *)((u8 *)(data_00c9f398) + 0x48));
        if ((temp_r0 != 4) && (temp_r0 != 5) && (temp_r0 != 6)) {
            return 0;
        }
        /* Duplicate return node #8. Try simplifying control flow for better match */
        return 1;
    }
    return 1;
}
