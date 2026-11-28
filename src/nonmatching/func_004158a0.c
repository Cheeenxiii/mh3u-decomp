/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

/* Warning: missing "bx $lr" in last block of func_004158a0 (.L4158d0). */

s32 rGUI_zeroMemory(s32 *, s32);

s32 func_004158a0(s32 arg0, s32 arg1, u32 arg2) {
    s32 sp0;

    if ((arg1 == 0) || (arg2 >= 0x100U)) {
        return 0;
    }
    return rGUI_zeroMemory(&sp0, 0x104);
}
