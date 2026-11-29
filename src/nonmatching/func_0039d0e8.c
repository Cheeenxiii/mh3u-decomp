/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_001f2e40(void **, s32);
u8 *func_00528820(s32, s32);
u8 *func_00a2ccf4(u8 *);
s32 uPlayer_isFlagSet(u8 *, s32);
extern s32 data_00c406a0;

void func_0039d0e8(u8 *arg0) {
    void **var_r4;
    void **var_r5;
    u8 *temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r8;

    temp_r0 = func_00528820(data_00c406a0, 4);
    var_r5 = NULL;
    var_r4 = NULL;
    temp_r8 = (*(void **)((u8 *)(arg0) + 0x2F8));
    if (temp_r0 != NULL) {
        var_r4 = (*(void ***)((u8 *)(temp_r0) + 0x30C));
        var_r5 = (*(void ***)((u8 *)((temp_r0 + 0x30C)) + 4));
    }
    if ((temp_r8 != NULL) && (uPlayer_isFlagSet(temp_r8, 0x1F) == 0)) {
        if ((uPlayer_isFlagSet(temp_r8, 0xB) != 0) && ((*(u8 *)((u8 *)(arg0) + 0xA72)) == 0)) {
            (*(u8 *)((u8 *)(arg0) + 0xA72)) = 1U;
            goto block_14;
        }
        if ((uPlayer_isFlagSet(temp_r8, 0xB) == 0) && ((*(u8 *)((u8 *)(arg0) + 0xA72)) == 1)) {
            (*(u8 *)((u8 *)(arg0) + 0xA72)) = 0U;
            if (var_r4 != NULL) {
                func_001f2e40(var_r4, 1);
                goto block_13;
            }
            goto block_18;
        }
        goto block_13;
    }
block_13:
    if ((*(u8 *)((u8 *)(arg0) + 0xA72)) != 0) {
block_14:
        if (var_r5 != NULL) {
            (*(s32 (**)(void **))((u8 *)(*var_r5) + 0xD4))(var_r5);
        }
        if (var_r4 != NULL) {
            (*(s32 (**)(void **))((u8 *)(*var_r4) + 0xD4))(var_r4);
            func_001f2e40(var_r4, 0);
        }
    } else {
block_18:
        temp_r0_2 = func_00a2ccf4(arg0);
        if (temp_r0_2 != NULL) {
            if ((var_r5 != NULL) && ((*(s32 *)((u8 *)(temp_r0_2) + 0x200)) & 4)) {
                (*(s32 (**)(void **))((u8 *)(*var_r5) + 0xD8))(var_r5);
            }
            if ((*(s32 *)((u8 *)((*(void **)((u8 *)(temp_r8) + 0xD5C))) + 0x70)) & 0x100000) {
                if (var_r4 != NULL) {
                    (*(s32 (**)(void **))((u8 *)(*var_r4) + 0xD4))(var_r4);
                }
            } else if ((var_r4 != NULL) && ((*(s32 *)((u8 *)(temp_r0_2) + 0x200)) & 8)) {
                (*(s32 (**)(void **))((u8 *)(*var_r4) + 0xD8))(var_r4);
            }
        }
    }
}
