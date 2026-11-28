/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

u8 *func_00893008(s32, s32);
extern s32 data_00c40738;

s32 func_005ed4f4(s32 arg1, s32 arg2, s32 arg3) {
    u8 *temp_r0;
    u8 *temp_r0_2;

    switch (arg1) {
    case 2:
        temp_r0 = func_00893008(data_00c40738, arg2);
        if ((temp_r0 != NULL) && ((*(u8 *)((u8 *)(temp_r0) + 6)) & 8)) {
        case 0:
            return 1;
        }
    default:
        return 0;
    case 1:
        temp_r0_2 = func_00893008(data_00c40738, arg2);
        if ((temp_r0_2 != NULL) && ((*(u8 *)((u8 *)(temp_r0_2) + 6)) & 4)) {
            /* Duplicate return node #9. Try simplifying control flow for better match */
            return 1;
        }
        /* Duplicate return node #10. Try simplifying control flow for better match */
        return 0;
    }
}
