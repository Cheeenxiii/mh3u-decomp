/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

/* name: isStateActive */

s32 func_005ebab0(void);
s32 func_00a33f00();

s32 func_00a33df4(u8 *arg0) {
    s32 temp_r0;
    s32 var_r4;
    u8 temp_r1_2;
    u8 *temp_r1;

    temp_r1 = (*(void **)((u8 *)(arg0) + 0x4E5C));
    if (temp_r1 == NULL) {
        return 0;
    }

    var_r4 = 0;
    temp_r1_2 = (*(u8 *)((u8 *)((*(void **)((u8 *)(temp_r1) + 0xD5C))) + 2));

    if (temp_r1_2 == 5) {
        if (func_005ebab0() != 0) {
            var_r4 = 1;
        }
    } else if (temp_r1_2 == 0x4D) {
        temp_r0 = func_00a33f00();
        if ((temp_r0 == 0x10) || (temp_r0 == 0x20)) {
            var_r4 = 1;
        }
    } else if ((*(u8 *)((u8 *)((arg0 + 0x4D00)) + 0x9E)) != 0) {
        var_r4 = 1;
    }

    return var_r4;
}
