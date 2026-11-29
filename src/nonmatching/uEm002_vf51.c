/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_0082c4c8();
s32 func_00844100();

void uEm002_vf51(u8 *arg0, u8 *arg1, u8 *arg2) {
    u8 temp_r1;
    u8 temp_r2;
    u8 temp_r2_2;
    u8 var_r0;
    u8 *temp_r5;

    temp_r2 = *arg1;
    temp_r5 = arg0 + 0x1000 + 0xE70;
    switch (temp_r2) {                              /* switch 1; irregular */
    case 4:                                         /* switch 1 */
        if (*arg2 == 1) {
            if ((*(u8 *)((u8 *)(temp_r5) + 0x64)) != 0) {
                temp_r2_2 = (*(u8 *)((u8 *)((*(void **)((u8 *)(arg0) + 0x1A48))) + 3));
                if ((temp_r2_2 != 2) && (temp_r2_2 != 0x40) && (temp_r2_2 != 0x41)) {

                } else {
                    *arg1 = 7;
                    if (func_00844100() != 0) {
                        var_r0 = 0x30;
                    } else {
                        var_r0 = 0x2F;
                    }
block_13:
                    *arg2 = var_r0;
                }
            }
        }
        break;
    case 2:                                         /* switch 1 */
        temp_r1 = *arg2;
        switch (temp_r1) {                          /* switch 2; irregular */
        case 9:                                     /* switch 2 */
            if (func_0082c4c8() != 0) {
                *arg2 = 0xA;
            }
            break;
        case 0:                                     /* switch 2 */
            if (func_0082c4c8() != 0) {
                var_r0 = 3;
                goto block_13;
            }
            break;
        case 7:                                     /* switch 2 */
            if (func_0082c4c8() != 0) {
                var_r0 = 8;
                goto block_13;
            }
            break;
        }
        break;
    }
    (*(u8 *)((u8 *)(temp_r5) + 0x64)) = 0U;
}
