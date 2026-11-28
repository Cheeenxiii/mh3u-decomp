/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_00890390(s32, u8 *, u8, u8 *);
u8 *func_008959c0();
extern s32 data_00beb6d0;
extern u8 *data_00c3b978;

s32 func_00894c80(void) {
    u8 *temp_r0;
    u8 *temp_r0_2;

    temp_r0 = func_008959c0();
    if (temp_r0 != NULL) {
        if ((*(u8 *)((u8 *)(data_00c3b978) + 0x28)) != 2) {
            temp_r0_2 = (*(void **)((u8 *)(temp_r0) + 0xD5C));
            if (temp_r0_2 != NULL) {
                return func_00890390(data_00beb6d0, temp_r0, (*(u8 *)((u8 *)(temp_r0_2) + 2)), temp_r0_2 + 0x3B0);
            }
        }
        /* Duplicate return node #6. Try simplifying control flow for better match */
        return 0;
    }
    return 0;
}
