#include "types.h"

void uIDMakeCharacter_calcWeaponType(u8 *arg0) {
    s32 var_r1;
    u32 temp_r1;

    temp_r1 = ((*(s32 *)((u8 *)(arg0) + 0x284)) * 3) + (*(s32 *)((u8 *)((arg0 + 0x284)) + 4));
    switch (temp_r1) {
    default:
        return;
    case 0:
        var_r1 = 0;
        (*(s32 *)((u8 *)(arg0) + 0x28C)) = var_r1;
        return;
    case 1:
        var_r1 = 1;
        /* Duplicate return node #13. Try simplifying control flow for better match */
        (*(s32 *)((u8 *)(arg0) + 0x28C)) = var_r1;
        return;
    case 2:
        var_r1 = 2;
        /* Duplicate return node #13. Try simplifying control flow for better match */
        (*(s32 *)((u8 *)(arg0) + 0x28C)) = var_r1;
        return;
    case 3:
    case 4:
    case 5:
        var_r1 = 3;
        /* Duplicate return node #13. Try simplifying control flow for better match */
        (*(s32 *)((u8 *)(arg0) + 0x28C)) = var_r1;
        return;
    }
}
