#include "types.h"
#include "ptr.h"

void uIDStartMenu_selectCategory(u8 *arg0) {
    s32 var_r1;
    u32 temp_r1;

    temp_r1 = LD(u32, arg0, 0x248);
    switch (temp_r1) {
    default:
        return;
    case 0:
        var_r1 = 0;
        LD(s32, arg0, 0x244) = var_r1;
        return;
    case 1:
        var_r1 = 1;
        /* Duplicate return node #13. Try simplifying control flow for better match */
        LD(s32, arg0, 0x244) = var_r1;
        return;
    case 2:
        var_r1 = 2;
        /* Duplicate return node #13. Try simplifying control flow for better match */
        LD(s32, arg0, 0x244) = var_r1;
        return;
    case 3:
        var_r1 = 3;
        /* Duplicate return node #13. Try simplifying control flow for better match */
        LD(s32, arg0, 0x244) = var_r1;
        return;
    case 4:
        var_r1 = 4;
        /* Duplicate return node #13. Try simplifying control flow for better match */
        LD(s32, arg0, 0x244) = var_r1;
        return;
    }
}
