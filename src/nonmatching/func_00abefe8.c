/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern s32 data_00ca8b9c;

s32 func_00abefe8(void **arg0) {
    u8 *temp_r0;

    if ((*(u8 *(**)(s32))((u8 *)(&data_00ca8b9c) + 0) != NULL) && (*(s32 *)((u8 *)(&data_00ca8b9c) + 4) != 0)) {
        temp_r0 = (*(u8 *(**)(s32))((u8 *)(&data_00ca8b9c) + 0))(8);
        if (temp_r0 != NULL) {
            (*(s32 *)((u8 *)(temp_r0) + 0)) = 0;
            (*(s32 *)((u8 *)(temp_r0) + 4)) = 0;
            *arg0 = temp_r0;
            return 1;
        }
    }
    return 0;
}
