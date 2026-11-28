/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern s32 data_00ca8ba4;

s32 func_00abf0c8(void **arg0, s32 arg1, s32 arg2) {
    u8 *temp_r0;
    u8 *(*fn)(s32);

    fn = *(u8 *(**)(s32))((u8 *)(&data_00ca8ba4) + 0);
    if (fn != NULL && (*(s32 *)((u8 *)(&data_00ca8ba4) + 4)) != 0) {
        temp_r0 = fn(0x28);
        if (temp_r0 != NULL) {
            (*(s32 *)((u8 *)(temp_r0) + 0x10)) = 0;
            (*(s32 *)((u8 *)(temp_r0) + 0x14)) = 0;
            (*(s32 *)((u8 *)(temp_r0) + 0x18)) = 0;
            (*(s32 *)((u8 *)(temp_r0) + 0x1C)) = arg1;
            (*(s32 *)((u8 *)(temp_r0) + 0x20)) = arg2;
            *arg0 = temp_r0;
            return 1;
        }
    }
    return 0;
}
