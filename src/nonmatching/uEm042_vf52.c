/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "game/uEm042.h"

s32 func_00829620(u8 *, u8 *, s32);
s32 func_0082a5e8(u8 *, s32, u8);
s32 func_0082afe4(u8 *);
void func_008345f8(u8 *, s32);
void func_0084e1b4(void);
u8 *func_008959c0(s32, s32);
extern u8 *data_00c1bff8;
extern s32 data_00c40738;

/* name: updateBattleMode */
void uEm042_vf52(uEm042 *this, s32 arg1, s32 arg2) {
    u8 var_r0;
    u8 *temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r1;
    u8 *temp_r1_2;
    u8 *temp_r4;
    u8 *temp_r8;

    temp_r4 = (u8 *)this + 0x1E73;
    if ((arg1 == 1) && (arg2 == 5)) {
        func_0084e1b4();
    }

    temp_r8 = (u8 *)this + 0x1A48;
    temp_r1 = *(u8 **)temp_r8;
    if (temp_r1[3] == 0x2A) {
        if (arg1 == 1) {
            if (arg2 == 8) {
                func_008345f8((u8 *)this, 0x15E);
            } else if (arg2 == 9) {
                func_0082afe4((u8 *)this);
            } else if ((arg2 == 0x1B) &&
                       (*(s32 *)((u8 *)data_00c1bff8 + 0x4044) > 1)) {
                func_0082a5e8((u8 *)this, 0x2A, temp_r1[0xDB]);
            }
        }

        temp_r0 = func_008959c0(
            data_00c40738, (s32)*(s8 *)(temp_r1 + 0xF1));
        if ((temp_r0 != NULL) &&
            (temp_r1_2 = *(u8 **)(temp_r0 + 0xD5C), temp_r1_2 != NULL)) {
            temp_r0_2 = *(u8 **)temp_r8;
            if (temp_r1_2[0x56] == temp_r0_2[0xDB]) {
                if (arg1 == 1) {
                    if (arg2 == 0xB) {
                        if (((*temp_r4 & 2) == 0) &&
                            (func_00829620((u8 *)this, temp_r0_2 + 0x38,
                                           100) != 0)) {
                            var_r0 = *temp_r4 | 2;
                            *temp_r4 = var_r0;
                            return;
                        }
                    } else if ((arg2 == 0xC) && ((*temp_r4 & 4) == 0) &&
                               (func_00829620((u8 *)this, temp_r0_2 + 0x38,
                                              100) != 0)) {
                        *temp_r4 |= 4;
                    }
                } else if (arg1 == 10) {
                    if ((arg2 == 0xA8) || (arg2 == 0xAF) ||
                        (arg2 == 0xB6) || (arg2 == 0xBF) ||
                        (arg2 == 0xDD)) {
                        if ((*temp_r4 & 1) == 0) {
                            if (func_00829620((u8 *)this, temp_r0_2 + 0x38,
                                              100) == 0) {
                                return;
                            }
                            var_r0 = *temp_r4 | 1;
                            *temp_r4 = var_r0;
                            return;
                        }
                    }
                }
            }
        }
    }
}
