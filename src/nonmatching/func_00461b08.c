/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_003ebeb8(u8 *, void **, s32, s32, s32);
extern u8 data_00b01ecb;

void func_00461b08(u8 *arg0) {
    void **temp_r0;

    if ((*(s32 *)((u8 *)(arg0) + 0x1E8)) != 0) {
        temp_r0 = (*(void ***)((u8 *)(arg0) + 0x308));
        if (temp_r0 != NULL) {
            (*(s32 (**)(void **, s32, u8))((u8 *)(*temp_r0) + 0x19C))(temp_r0, 1, data_00b01ecb);
            func_003ebeb8(arg0, (*(void ***)((u8 *)(arg0) + 0x308)), 1, (*(s32 *)((u8 *)(arg0) + 0x1E8)) + 0xA, 0);
        }
    }
}
