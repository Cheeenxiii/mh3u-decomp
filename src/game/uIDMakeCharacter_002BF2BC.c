#include "types.h"

void func_002bf2bc(u8 *arg0);

void func_002bf2bc(u8 *arg0) {
    s32 temp_r1;

    temp_r1 = (*(s32 *)((u8 *)(arg0) + 0x220)) + ((*(s32 *)((u8 *)((arg0 + 0x220)) + 4)) * 2);
    switch (temp_r1) {
    case 0:
    case 1:
        /* fallthrough */
    case 2:
    case 3:
        (*(s32 *)((u8 *)(arg0) + 0x228)) = temp_r1;
        return;
    }
}

void uIDMakeCharacter_toggleFlag(u8 *arg0, s32 arg1) {
    s32 temp_r1;
    s32 var_r1;

    temp_r1 = arg1 + (*(s32 *)((u8 *)(arg0) + 0x224));
    (*(s32 *)((u8 *)(arg0) + 0x224)) = temp_r1;
    if (temp_r1 > 1) {
        var_r1 = 0;
        goto block_5;
    }
    if (temp_r1 < 0) {
        var_r1 = 1;
block_5:
        (*(s32 *)((u8 *)(arg0) + 0x224)) = var_r1;
    }
    func_002bf2bc(arg0);
}
