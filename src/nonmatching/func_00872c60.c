/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 removeFromList_0052040c(s32, u8 *);
s32 func_00872724(u8 *);
s32 func_00872cc4(u8 *);
extern s32 data_00cb8fd8;

void func_00872c60(u8 *arg0) {
    s32 temp_r0;

    temp_r0 = (*(s32 *)((u8 *)(arg0) + 0x38));
    switch (temp_r0) {
    case 1:
        if ((*(u8 *)((u8 *)(arg0) + 0x1C)) == 1) {
            (*(s32 *)((u8 *)(arg0) + 0x18)) = 3;
            func_00872cc4(arg0);
            removeFromList_0052040c(data_00cb8fd8, arg0);
            return;
        }
        return;
    case 0:
        if (func_00872724(arg0) == 0) {
            return;
        }
        /* Duplicate return node #5. Try simplifying control flow for better match */
        (*(s32 *)((u8 *)(arg0) + 0x18)) = 3;
        func_00872cc4(arg0);
        removeFromList_0052040c(data_00cb8fd8, arg0);
        return;
    }
}
