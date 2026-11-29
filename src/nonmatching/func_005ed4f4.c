/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

u8 * func_00893008(u8 *self, s32 arg1, s32 arg2);
extern P(u8) data_00c40738;

s32 func_005ed4f4(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    u8 *temp_r0;
    u8 *temp_r0_2;

    switch (arg1) {
    case 2:
        temp_r0 = func_00893008(data_00c40738, arg2, arg3);
        if ((temp_r0 != NULL) && (LD(u8, temp_r0, 6) & 8)) {
        case 0:
            return 1;
        }
    default:
        return 0;
    case 1:
        temp_r0_2 = func_00893008(data_00c40738, arg2, arg3);
        if ((temp_r0_2 != NULL) && (LD(u8, temp_r0_2, 6) & 4)) {

            return 1;
        }

        return 0;
    }
}
