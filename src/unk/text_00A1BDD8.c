#include "types.h"

u32 func_00a1bdd8(u8 *arg0, u8 *arg1) {
    s32 temp_r2;
    u32 temp_r0;
    u32 temp_r0_2;
    u32 temp_r0_3;
    u32 temp_r1;
    u32 temp_r1_2;
    u32 temp_r2_2;
    u32 temp_r3;
    u32 var_r0;

    temp_r2 = (*(s32 *)((u8 *)(arg0) + 0x3C));
    var_r0 = 0;
    temp_r3 = (u32) (temp_r2 << 0x10) >> 0x1C;
    switch (temp_r3) {                              /* switch 1; irregular */
    case 1:                                         /* switch 1 */
    case 2:                                         /* switch 1 */
        /* fallthrough */
    case 5:                                         /* switch 1 */
    case 6:                                         /* switch 1 */
        if ((temp_r2 & 0x10000000) && ((*(s32 *)((u8 *)(arg1) + 0xC)) & 0x01000000)) {
        default:                                    /* switch 1 */
            return -1U;
        }
        temp_r2_2 = (u32) ((*(s32 *)((u8 *)(arg1) + 0xC)) << 8) >> 0x18;
        switch (temp_r2_2) {                        /* switch 2; irregular */
        case 3:                                     /* switch 2 */
            var_r0 = (u32) (*(u32 *)((u8 *)(arg1) + 8)) >> 0x10;
            /* fallthrough */
        default:                                    /* switch 2 */
            return var_r0;
        case 0:                                     /* switch 2 */
            temp_r0 = (*(u32 *)((u8 *)(arg1) + 8));
            temp_r1 = (*(u32 *)((u8 *)(arg1) + 4));
            return (u16) temp_r0 + ((temp_r0 >> 0x10) + (u16) temp_r1 + (temp_r1 >> 0x10));
        case 1:                                     /* switch 2 */
            temp_r0_2 = (*(u32 *)((u8 *)(arg1) + 4));
            temp_r1_2 = (*(u32 *)((u8 *)(arg1) + 8));
            return ((u16) temp_r0_2 - (temp_r1_2 >> 0x10)) + (temp_r0_2 >> 0x10) + (u16) temp_r1_2;
        case 2:                                     /* switch 2 */
            temp_r0_3 = (*(u32 *)((u8 *)(arg1) + 8));
            return (temp_r0_3 >> 0x10) + (u16) temp_r0_3;
        }
        break;
    }
}
