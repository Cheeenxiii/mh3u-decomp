/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_00abdf40(u8 *arg0) {
    s32 (*temp_r2)(s32, u8 *);
    u8 *temp_r0;

    if (arg0 != NULL) {
        temp_r0 = (*(void **)((u8 *)(arg0) + 0x1C));
        if (temp_r0 != NULL) {
            temp_r2 = (*(s32 (**)(s32, u8 *))((u8 *)(arg0) + 0x24));
            if (temp_r2 != NULL) {
                if ((*(s32 *)((u8 *)(temp_r0) + 0x2C)) != 0) {
                    temp_r2((*(s32 *)((u8 *)(arg0) + 0x28)), temp_r0);
                }
                (*(s32 (**)(s32, u8 *))((u8 *)(arg0) + 0x24))((*(s32 *)((u8 *)(arg0) + 0x28)), (*(void **)((u8 *)(arg0) + 0x1C)));
                (*(void **)((u8 *)(arg0) + 0x1C)) = NULL;
                return 0;
            }
        }
    }
    return -2;
}
