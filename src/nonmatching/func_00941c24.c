/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 rGUI_copyMemory(u8 *, s32, s32);
s32 func_003e90dc(u8 *, s32);
u8 *func_003e9398(u8 *);

s32 func_00941c24(u8 *arg0, s32 arg1) {
    s32 temp_r5;
    u8 *temp_r0;
    u8 *temp_r0_2;

    if (((*(s32 *)((u8 *)(arg0) + 0x8C8)) != 0) && ((*(s32 *)((u8 *)(arg0) + 0x8CC)) == 1)) {
        func_003e90dc(arg0 + 0x60, 5);
        temp_r0 = func_003e9398(arg0 + 0x60);
        if (temp_r0 != NULL) {
            temp_r0_2 = (*(void **)((u8 *)(temp_r0) + 4));
            temp_r5 = (*(s32 *)((u8 *)(temp_r0_2) + 0x8D0));
            (*(s32 *)((u8 *)(temp_r0_2) + 0x8D0)) = (s32) (temp_r5 + 1);
            (*(s32 *)((u8 *)(temp_r0) + 0xC8)) = temp_r5;
            rGUI_copyMemory(temp_r0 + 0xD0, arg1, 0x408);
            return temp_r5;
        }
    }
    return -1;
}
