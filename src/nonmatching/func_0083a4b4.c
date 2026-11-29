/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "game/uEm004.h"

s32 func_005c223c(s32, u8);
s32 uEm004_initTargetInfo(void **);
s32 uEm004_releaseEffects(void **);
extern s32 data_00c1bff8;

/* name: updateTargetInfo */
void func_0083a4b4(void **arg0) {
    s32 temp_r2_2;
    s32 var_r0;
    s32 var_r1;
    u8 *temp_r0;
    u8 *temp_r1;
    u8 *temp_r1_2;
    u8 *temp_r1_3;
    u8 *temp_r2;
    u8 *temp_r2_3;
    u8 *temp_r2_4;
    u8 *temp_r4;
    u8 *var_r0_2;

    temp_r4 = (u8 *)(arg0 + 0x1800);
    temp_r0 = (*(void **)((u8 *)(temp_r4) + 0x248));
    if ((*(u8 *)((u8 *)(temp_r0) + 0)) != 0) {
        if ((*(u8 *)((u8 *)(temp_r0) + 4)) != 0) {
            uEm004_releaseEffects(arg0);
            (*(s32 (**)(void **))((u8 *)(*arg0) + 0xE4))(arg0);
        }
        uEm004_releaseEffects(arg0);
        uEm004_initTargetInfo(arg0);
        if (!(9 & ~(*(s32 *)((u8 *)((*(void **)((u8 *)(temp_r4) + 0x248))) + 0x8C)))) {
            var_r0 = 0;
loop_5:
            temp_r1 = (u8 *)(data_00c1bff8 + (var_r0 * 4));
            temp_r2 = (*(void **)((u8 *)(temp_r1) + 0x14));
            if (temp_r2 != NULL) {
                temp_r2_2 = (*(s32 *)((u8 *)(temp_r2) + 4)) & 7;
                if ((temp_r2_2 != 2) && (temp_r2_2 != 1)) {
                    (*(void **)((u8 *)(temp_r1) + 0x14)) = NULL;
                }
            }
            temp_r1_2 = (*(void **)((u8 *)(temp_r1) + 0x14));
            if ((temp_r1_2 == NULL) || (temp_r2_3 = (*(void **)((u8 *)(temp_r4) + 0x248)), temp_r1_3 = temp_r1_2 + 0xD60, ((*(u16 *)((u8 *)(temp_r1_3) + 0x1C)) == (*(u16 *)((u8 *)(temp_r2_3) + 0x1C)))) || ((*(u8 *)((u8 *)(temp_r1_3) + 3)) != (*(u8 *)((u8 *)(temp_r2_3) + 3)))) {
                var_r0 += 1;
                if (var_r0 >= 0x20) {
                    var_r1 = 0;
                    var_r0_2 = (u8 *)(data_00c1bff8 + 0x1400 + 0x44);
loop_14:
                    if ((*(u8 *)((u8 *)(var_r0_2) + 0)) != 0) {
                        temp_r2_4 = (*(void **)((u8 *)(temp_r4) + 0x248));
                        if (((*(u16 *)((u8 *)(var_r0_2) + 0x16)) != (*(u16 *)((u8 *)(temp_r2_4) + 0x1C))) && ((*(s32 *)((u8 *)(var_r0_2) + 0x50)) != 0)) {
                            if ((*(u8 *)((u8 *)(var_r0_2) + 2)) != (*(u8 *)((u8 *)(temp_r2_4) + 3))) {
                                goto block_20;
                            }
                        } else {
                            goto block_20;
                        }
                    } else {
block_20:
                        var_r1 += 1;
                        var_r0_2 += 0x54;
                        if (var_r1 >= 0x80) {
                            if (1 != 0) {
                                func_005c223c((s32)data_00c1bff8, (*(u8 *)((u8 *)((*(void **)((u8 *)(temp_r4) + 0x248))) + 3)));
                            }
                        } else {
                            goto loop_14;
                        }
                    }
                } else {
                    goto loop_5;
                }
            }
        }
        (*(s32 (**)(void **))((u8 *)(*arg0) + 0x40))(arg0);
    }
}
