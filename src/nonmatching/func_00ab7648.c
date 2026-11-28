/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

/* Warning: missing "bx $lr" in last block of func_00ab7648 (.Lab7678). */

s32 rGUI_zeroMemory(s32, s32);
extern s32 (*data_00ca8bd8)(s32, s32, s32, s32);

void func_00ab7648(void) {
    s32 var_r0;

    if (data_00ca8bd8 == NULL) {
        var_r0 = 0;
    } else {
        var_r0 = data_00ca8bd8(0x10000, 0x100, 0, 0xE9C);
    }
    rGUI_zeroMemory(var_r0, 0xE9C);
}
