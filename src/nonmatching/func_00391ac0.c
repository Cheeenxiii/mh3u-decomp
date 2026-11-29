/* Not matching yet: equivalent code, a few instructions differ. */
/* name: updatePanel */
#include "types.h"

s32 func_00323098(void **, s32, s32);
s32 func_0038bc50(u8 *);
s32 func_0038e060(u8 *);
s32 func_0038e588(u8 *, s32, s32);
void func_0051cae8(u8 *);
u32 func_0051d214(void);
s32 moveTo(s32, s32 *);
s32 strlen_00105564();
s32 uDrawIDGUI_setVisible(s32, s32);
s32 uIDPanelCustom_checkTouch(u8 *, s32, s32 *);
s32 uIDPanelCustom_updateCustomPanel_00390cbc(u8 *);
extern s32 DAT_00c72c28;
extern s32 data_00b91630;
extern s32 data_00b91642;
extern void **data_00c406a0;

void func_00391ac0(u8 *arg0) {
    s32 sp4;
    u8 sp8[12];
    s16 temp_r0_3;
    s32 temp_r0;
    s32 temp_r0_4;
    s32 var_r0;
    s32 var_r4;
    s8 temp_r4;
    u16 temp_ip;
    u32 var_r0_2;
    u32 var_r3;
    u8 temp_r0_2;
    u8 temp_r1;
    void **temp_r5;
    u8 *temp_r2;
    u8 *temp_r2_2;

    if ((*(u8 *)((u8 *)(arg0) + 0x890)) != 0) {
        var_r4 = 0;
        do {
            temp_r0 = (*(s32 *)((u8 *)((arg0 + (var_r4 * 4))) + 0x3AC));
            if (temp_r0 != 0) {
                uDrawIDGUI_setVisible(temp_r0, 0);
            }
            var_r4 += 1;
        } while (var_r4 < 7);
        (*(u8 *)((u8 *)(arg0) + 0x890)) = 0U;
    }
    func_0038e060(arg0);
    func_0038bc50(arg0);
    temp_r0_2 = (*(u8 *)((u8 *)(arg0) + 0x935));
    if (temp_r0_2 == 0) {
        (*(s8 *)((u8 *)(arg0) + 0x92A)) = 0x24;
    } else {
        (*(s8 *)((u8 *)(arg0) + 0x92A)) = (s8) (temp_r0_2 + 0x24);
    }
    DAT_00c72c28 = (s32) (*(u8 *)((u8 *)(arg0) + 0x935));
    if (((*(u8 *)((u8 *)(arg0) + 0x838)) == 2) && ((*(s32 *)((u8 *)(arg0) + 0x88C)) != 0)) {
        if (func_0051d214() != 0) {
            func_0051cae8(sp8);
            moveTo((*(s32 *)((u8 *)(arg0) + 0x88C)), (s32 *)sp8);
            if (uIDPanelCustom_checkTouch(arg0, (*(s32 *)((u8 *)((arg0 + 0x800)) + 0x8C)), &sp4) != 0) {
                func_0038e588(arg0, (*(s32 *)((u8 *)(arg0) + 0x88C)), sp4);
            }
        } else {
            uIDPanelCustom_updateCustomPanel_00390cbc(arg0);
        }
    }
    temp_r1 = (*(u8 *)((u8 *)(arg0) + 0x935));
    if (temp_r1 != 0) {
        var_r0 = 0;
loop_18:
        temp_r2 = arg0 + (var_r0 * 0x70);
        if (((*(u8 *)((u8 *)(temp_r2) + 0x4EB)) == 0) || ((*(u8 *)((u8 *)(temp_r2) + 0x4EC)) != temp_r1)) {
            var_r0 += 1;
            if (var_r0 >= 7) {
                temp_r0_3 = (*(s16 *)((u8 *)(arg0) + 0x86C));
                temp_ip = *(&data_00b91642 + (temp_r0_3 * 2));
                temp_r2_2 = (u8 *)((temp_r0_3 * 3) + (s32)&data_00b91630);
                if ((temp_r2_2 != NULL) && (temp_ip != 0)) {
                    var_r0_2 = temp_ip & 1;
                    var_r3 = 0;
                    if (var_r0_2 > 0U) {
loop_26:
                        if (*(temp_r2_2 + var_r3) != temp_r1) {
                            var_r3 += 1;
                            if (var_r0_2 <= var_r3) {
                                goto block_28;
                            }
                            goto loop_26;
                        }
                    } else {
block_28:
                        if ((u32) temp_ip > var_r0_2) {
loop_29:
                            if ((*(temp_r2_2 + var_r0_2) != temp_r1) && ((*(u8 *)((u8 *)((temp_r2_2 + var_r0_2)) + 1)) != temp_r1)) {
                                var_r0_2 += 2;
                                if ((u32) temp_ip <= var_r0_2) {
                                    goto block_32;
                                }
                                goto loop_29;
                            }
                        } else {
                            goto block_32;
                        }
                    }
                } else {
block_32:
                    (*(u8 *)((u8 *)(arg0) + 0x935)) = 0U;
                }
            } else {
                goto loop_18;
            }
        }
    }
    temp_r4 = (*(s8 *)((u8 *)(arg0) + 0x92A));
    if (((*(void ***)((u8 *)(arg0) + 0x3E0)) != NULL) && ((*(s16 *)((u8 *)(arg0) + 0x928)) != temp_r4)) {
        temp_r0_4 = (*(s32 (**)(void **, s32, s8))((u8 *)(*data_00c406a0) + 0x8C))(data_00c406a0, 0x89, temp_r4);
        temp_r5 = (*(void ***)((u8 *)(arg0) + 0x3E0));
        if (temp_r0_4 != 0) {
            func_00323098(temp_r5, temp_r0_4, strlen_00105564());
        } else {
            (*(s32 (**)(void **))((u8 *)(*temp_r5) + 0x5C))(temp_r5);
        }
        (*(s16 *)((u8 *)(arg0) + 0x928)) = (s16) temp_r4;
    }
}
