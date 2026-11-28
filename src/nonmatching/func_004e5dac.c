/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

u32 lock_004ed90c();
u32 svcCloseHandle();
extern s32 data_00ca8d8c;

u32 func_004e5dac(void) {
    u32 var_r0;

    var_r0 = 0;
    if ((*(u8 *)((u8 *)(&data_00ca8d8c) + 0)) != 0) {
        var_r0 = lock_004ed90c();
        if ((var_r0 >> 0x1F) == 0) {
            (*(s8 *)((u8 *)(&data_00ca8d8c) + 1)) = 0;
            var_r0 = svcCloseHandle();
            if ((var_r0 >> 0x1F) == 0) {
                (*(u8 *)((u8 *)(&data_00ca8d8c) + 0)) = 0U;
            }
        }
    }
    return var_r0;
}
