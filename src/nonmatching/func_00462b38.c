/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_003ebeb8(u8 *, s32, s32, s32, s32);
extern u8 data_00b01ecb;

void func_00462b38(u8 *arg0) {
    void **temp_r0;
    u8 *temp_r5;

    if (*(s32 *)(arg0 + 0x1E8) != 0) {
        temp_r5 = arg0 + 0x400;
        temp_r0 = *(void ***)(arg0 + 0x418);
        if (temp_r0 != NULL) {
            (*(s32 (**)(void **, s32, u8))((u8 *)(*temp_r0) + 0x19C))(temp_r0, 0, data_00b01ecb);
            func_003ebeb8(arg0, *(s32 *)(temp_r5 + 0x18), 0, *(s32 *)(arg0 + 0x1E8) + 0xA8, 0);
        }
    }
}
