/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_0010fb30(s32, s32);

void func_00135650(u8 *arg0, void **arg1) {
    s32 temp_r0;
    u32 temp_r2;

    if (((u32) (*(u32 *)((u8 *)(arg0) + 0x2C)) >= 0x40U) && ((*(s32 (**)(void **, s32, s32))((u8 *)(*arg1) + 0x3C))(arg1, (*(s32 *)((u8 *)(arg0) + 0x24)), 0x40) > 0)) {
        temp_r2 = (*(u32 *)((u8 *)(arg0) + 0x2C)) - 0x40;
        (*(u32 *)((u8 *)(arg0) + 0x2C)) = temp_r2;
        if (temp_r2 != 0) {
            temp_r0 = (*(s32 *)((u8 *)(arg0) + 0x24));
            func_0010fb30(temp_r0, temp_r0 + 0x40);
        }
    }
}
