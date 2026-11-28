/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_00892dc4(s32, s32);
extern s32 data_00c40738;

s32 func_009987ac(s32 arg1) {
    u32 temp_r0;

    temp_r0 = func_00892dc4(data_00c40738, arg1 + 0x28) - 4;
    switch (temp_r0) {
    case 0:
    case 1:
    case 2:
    case 6:
    case 9:
        return 1;
    default:
    case 3:
    case 4:
    case 5:
    case 7:
    case 8:
        return 0;
    }
}
