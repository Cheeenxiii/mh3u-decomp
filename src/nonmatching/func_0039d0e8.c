/* Not matching yet: equivalent code, a few instructions differ. */
/* name: updatePlayerState */
#include "types.h"

void func_001f2e40(void *, s32);
u8 *func_00528820(s32, u32);
s32 func_00a2ccf4(void);
s32 uPlayer_isFlagSet(u8 *, s32);
extern s32 data_00c406a0;

void func_0039d0e8(u8 *arg0) {
    u8 *var_r4;
    u8 *var_r5;
    u8 *temp_r0;
    u8 *temp_r8;
    s32 temp_r0_2;

    temp_r0 = func_00528820(data_00c406a0, 4);
    var_r5 = NULL;
    var_r4 = NULL;
    temp_r8 = *(u8 **)(arg0 + 0x2F8);
    if (temp_r0 != NULL) {
        var_r4 = *(u8 **)(temp_r0 + 0x30C);
        var_r5 = *(u8 **)(temp_r0 + 0x310);
    }
    if ((temp_r8 == NULL) || (uPlayer_isFlagSet(temp_r8, 0x1F) != 0)) {
        goto block_13;
    }
    if (uPlayer_isFlagSet(temp_r8, 0xB) != 0) {
        if (*(u8 *)(arg0 + 0xA72) == 0) {
            *(u8 *)(arg0 + 0xA72) = 1;
            goto block_14;
        }
    } else {
        if (*(u8 *)(arg0 + 0xA72) == 1) {
            *(u8 *)(arg0 + 0xA72) = 0;
            if (var_r4 != NULL) {
                func_001f2e40(var_r4, 1);
                goto block_13;
            }
        }
    }
block_13:
    if (*(u8 *)(arg0 + 0xA72) != 0) {
block_14:
        if (var_r5 != NULL) {
            (*(s32 (**)(u8 *))(*var_r5 + 0xD4))(var_r5);
        }
        if (var_r4 != NULL) {
            (*(s32 (**)(u8 *))(*var_r4 + 0xD4))(var_r4);
            func_001f2e40(var_r4, 0);
        }
    } else {
        temp_r0_2 = func_00a2ccf4();
        if (temp_r0_2 != 0) {
            if ((var_r5 != NULL) && ((*(u32 *)(temp_r0_2 + 0x200)) & 4)) {
                (*(s32 (**)(u8 *))(*var_r5 + 0xD8))(var_r5);
            }
            if ((*(u32 *)(*(u8 **)(temp_r8 + 0xD5C) + 0x70)) & 0x100000) {
                if (var_r4 != NULL) {
                    (*(s32 (**)(u8 *))(*var_r4 + 0xD4))(var_r4);
                }
            } else if ((var_r4 != NULL) && ((*(u32 *)(temp_r0_2 + 0x200)) & 8)) {
                (*(s32 (**)(u8 *))(*var_r4 + 0xD8))(var_r4);
            }
        }
    }
}
