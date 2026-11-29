#include "types.h"

void func_002bf368(u8 *arg0) {
    s32 var_r1;
    u32 temp_r1;

    temp_r1 = (*(u32 *)((u8 *)(arg0) + 0x248));
    switch (temp_r1) {
    default:
        return;
    case 0:
        var_r1 = 0;
        (*(s32 *)((u8 *)(arg0) + 0x244)) = var_r1;
        return;
    case 1:
        var_r1 = 1;
        /* Duplicate return node #13. Try simplifying control flow for better match */
        (*(s32 *)((u8 *)(arg0) + 0x244)) = var_r1;
        return;
    case 2:
        var_r1 = 2;
        /* Duplicate return node #13. Try simplifying control flow for better match */
        (*(s32 *)((u8 *)(arg0) + 0x244)) = var_r1;
        return;
    case 3:
        var_r1 = 3;
        /* Duplicate return node #13. Try simplifying control flow for better match */
        (*(s32 *)((u8 *)(arg0) + 0x244)) = var_r1;
        return;
    case 4:
        var_r1 = 4;
        /* Duplicate return node #13. Try simplifying control flow for better match */
        (*(s32 *)((u8 *)(arg0) + 0x244)) = var_r1;
        return;
    }
}
