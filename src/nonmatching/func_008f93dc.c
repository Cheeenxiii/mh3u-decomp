/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void func_008f93dc(u8 *arg0) {
    s16 temp_r0_2;
    s16 var_r2;
    s32 var_ip;
    s32 var_r0;
    u16 temp_r0;
    u32 temp_ip;
    u32 temp_ip_2;
    u8 *temp_r1;
    u8 *temp_r1_2;
    u8 *temp_r3;

    temp_r1 = (*(void **)((u8 *)(arg0) + 0xD5C));
    temp_r3 = arg0 + 0xC00;
    var_r2 = 0;
    temp_r0 = (*(u16 *)((u8 *)(temp_r1) + 0x458));
    if ((u8) temp_r0 != 0xFF) {
        if ((u8) temp_r0 & 0x80) {
            temp_ip = ((u8) temp_r0 & 0x7F) + 0x1B;
            if (temp_ip < 0x24U) {
                var_ip = (temp_ip * 4) + 0x4D0;
                goto block_7;
            }
        }
        if ((u32) (u8) temp_r0 < 0x24U) {
            var_ip = ((u8) temp_r0 * 4) + 0x4D0;
block_7:
            if (*(temp_r1 + var_ip) == 0x5D) {
                var_r2 = 0x1E;
            } else {
                goto block_9;
            }
        } else {
block_9:
            if ((u8) temp_r0 & 0x80) {
                temp_ip_2 = ((u8) temp_r0 & 0x7F) + 0x1B;
                if (temp_ip_2 < 0x24U) {
                    var_r0 = (temp_ip_2 * 4) + 0x4D2;
                    goto block_15;
                }
            }
            if ((u32) (u8) temp_r0 < 0x24U) {
                var_r0 = ((u8) temp_r0 * 4) + 0x4D2;
block_15:
                var_r2 = *(temp_r1 + var_r0);
            }
        }
    }
    (*(s16 *)((u8 *)(temp_r1) + 0x45A)) = var_r2;
    (*(s16 *)((u8 *)((*(void **)((u8 *)(temp_r3) + 0x15C))) + 0x45C)) = var_r2;
    temp_r1_2 = (*(void **)((u8 *)(temp_r3) + 0x15C));
    temp_r0_2 = (*(s16 *)((u8 *)(temp_r1_2) + 0x45A));
    if ((s32) temp_r0_2 < (s32) (*(u8 *)((u8 *)(temp_r1_2) + 0x452))) {
        (*(u8 *)((u8 *)(temp_r1_2) + 0x452)) = (u8) temp_r0_2;
        (*(s8 *)((u8 *)((*(void **)((u8 *)(temp_r3) + 0x15C))) + 0x45E)) = (s8) temp_r0_2;
    }
}
