/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 *func_00a33b50(s32, u8, u8);

s32 countMatchingPlayers(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 temp_r0_2;
    s32 var_r1;
    s32 var_r5;
    s32 var_sl;
    u8 *temp_r0;
    u8 *temp_r0_3;
    u8 *temp_r0_4;
    u8 *temp_r3;
    u8 *var_r4;

    var_sl = 0;
    var_r1 = 0;
    do {
        temp_r3 = (u8 *)arg0 + (var_r1 * 4);
        temp_r0 = (*(void **)((u8 *)(temp_r3) + 0x14));
        if (temp_r0 != NULL) {
            temp_r0_2 = (*(s32 *)((u8 *)(temp_r0) + 4)) & 7;
            if ((temp_r0_2 != 2) && (temp_r0_2 != 1)) {
                (*(void **)((u8 *)(temp_r3) + 0x14)) = NULL;
            }
        }
        temp_r0_3 = (*(void **)((u8 *)(temp_r3) + 0x14));
        if (temp_r0_3 != NULL) {
            temp_r0_4 = temp_r0_3 + 0xD60;
            if ((*(u8 *)((u8 *)(temp_r0_3) + 0xD60)) != 0) {
                if ((arg3 & 1) && ((*(u8 *)((u8 *)(temp_r0_4) + 0xDB)) != arg2)) {

                } else {
                    switch (arg4) {                 /* switch 1; irregular */
                    case 0:                         /* switch 1 */
                        if (!((*(s32 *)((u8 *)(temp_r0_4) + 0x8C)) & 1)) {
                        default:                    /* switch 1 */
block_16:
                            if (((*(u8 *)((u8 *)(temp_r0_4) + 0xC)) == 3) && ((*(u16 *)((u8 *)(temp_r0_4) + 0x1E)) == arg1)) {
                                var_sl += 1;
                            }
                        }
                        break;
                    case 1:                         /* switch 1 */
                        if ((*(s32 *)((u8 *)(temp_r0_4) + 0x8C)) & 1) {
                            goto block_16;
                        }
                        break;
                    }
                }
            }
        }
        var_r1 += 1;
    } while (var_r1 < 0x20);
    var_r5 = 0;
    var_r4 = (u8 *)arg0 + 0x1400 + 0x44;
    do {
        if (((*(u8 *)((u8 *)(var_r4) + 0)) != 0) && ((*(u8 *)((u8 *)(var_r4) + 8)) != 1)) {
            if ((arg3 & 1) && ((*(u8 *)((u8 *)(var_r4) + 0xA)) != arg2)) {

            } else {
                switch (arg4) {                     /* switch 2; irregular */
                case 0:                             /* switch 2 */
                    if (!(*func_00a33b50(arg0, (*(u8 *)((u8 *)(var_r4) + 2)), (*(u8 *)((u8 *)(var_r4) + 3))) & 1)) {
                    default:                        /* switch 2 */
block_34:
                        if (((*(u8 *)((u8 *)(var_r4) + 0xC)) == 3) && ((*(u16 *)((u8 *)(var_r4) + 0x18)) == arg1)) {
                            var_sl += 1;
                        }
                    }
                    break;
                case 1:                             /* switch 2 */
                    if (*func_00a33b50(arg0, (*(u8 *)((u8 *)(var_r4) + 2)), (*(u8 *)((u8 *)(var_r4) + 3))) & 1) {
                        goto block_34;
                    }
                    break;
                }
            }
        }
        var_r5 += 1;
        var_r4 += 0x54;
    } while (var_r5 < 0x80);
    return var_sl;
}
