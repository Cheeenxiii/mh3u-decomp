/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_002b4850(u8 *arg0, u8 *arg1) {
    s32 var_r0;
    u8 temp_r1;

    var_r0 = 0;
    if (((*(u8 *)((u8 *)(arg1) + 0x95)) == 0) && ((*(u8 *)((u8 *)(arg0) + 0x3A8)) != 2)) {
        temp_r1 = (*(u8 *)((u8 *)(arg1) + 1));
        switch (temp_r1) {
        case 0:
            return 0;
        case 2:
            return 3;
        case 3:
            var_r0 = 1;
            /* fallthrough */
        default:
            return var_r0;
        }
    } else {
        return 2;
    }
}
