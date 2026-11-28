/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

/* Warning: missing "bx $lr" in last block of func_0054549c (.L5454e0). */

s32 rGUI_zeroMemory(u8 *, s32);
s32 func_0097e030();

void func_0054549c(u8 *arg0) {
    if ((*(s32 *)((u8 *)(arg0) + 0x49888)) != 0) {
        func_0097e030();
        (*(s32 *)((u8 *)(arg0) + 0x49888)) = 0;
    }
    if ((*(s32 *)((u8 *)(arg0) + 0x4988C)) != 0) {
        func_0097e030();
        (*(s32 *)((u8 *)(arg0) + 0x4988C)) = 0;
    }
    rGUI_zeroMemory(arg0 + 0x82F8 + 0x41488, 0x108);
}
