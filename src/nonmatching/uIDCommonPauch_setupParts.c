/* Not matching yet: equivalent code, a few instructions differ. */
/* name: setupParts */
#include "types.h"
#include "game/uIDCommonPauch.h"

s32 func_00535f7c(u8 *, s32, s32);
s32 func_0051d5cc(u8 *, s32 *, u8 *, s32);
s32 uIDCommonPauch_setPouchTexture(u8 *, s32, s32 *, u32 *);
s32 setFlags_00535d70(u8 *, s32, s32);
s32 getItemData_00893f38(s32, u8 *);
s32 convertWeaponTypeId(s32, u32);
s32 insertNode_00894cd4(s32, u8 *);
void packColor_00893d90(u8 *, s32, u8 *);
extern s32 data_00c40738;
extern u16 data_00c45430[];
extern u16 data_00c4543e[];

void uIDCommonPauch_setupParts(u8 *arg0, u8 *arg1) {
    s32 sp0;
    s32 sp4;
    s32 sp8;
    s32 spC;
    s32 sp10;
    s32 sp14;
    s32 sp18;
    u8 sp1C[8];
    s32 *temp_r0;
    s32 *temp_r0_2;
    s32 *temp_r0_3;
    s32 *temp_r0_7;
    s32 *temp_r0_8;
    s32 temp_r4;
    s32 var_r1;
    s32 var_r1_2;
    s32 var_r1_3;
    s32 var_r4;
    s32 var_r7;
    s32 var_r7_2;
    void **temp_r0_10;
    u8 *temp_r0_4;
    u8 *temp_r0_5;
    u8 *temp_r0_6;
    u8 *temp_r0_9;
    u16 *temp_sl;
    u8 *var_r6;
    u8 *var_r6_2;

    temp_r4 = (*(s32 *)((u8 *)((*(void **)((u8 *)(arg1) + 0x1D4))) + 0xD5C));
    (*(s32 (**)(u8 *))((u8 *)((*(void **)((u8 *)(arg0) + 0))) + 0xD4))(arg0);
    (*(s32 (**)(u8 *, s32))((u8 *)((*(void **)((u8 *)(arg0) + 0))) + 0x70))(arg0, 1);
    temp_r0 = (*(s32 **)((u8 *)(arg0) + 0xF8));
    if (temp_r0 != NULL) {
        var_r1 = *temp_r0;
    } else {
        var_r1 = 0;
    }
    func_00535f7c(arg0, var_r1, 1);
    sp0 = temp_r4 + 0x3B0;
    sp4 = temp_r4 + 0x330;
    sp8 = temp_r4 + 0x2F0;
    spC = temp_r4 + 0x300;
    sp10 = temp_r4 + 0x310;
    sp14 = temp_r4 + 0x320;
    sp18 = temp_r4 + 0x340;
    var_r4 = 0;
    temp_sl = data_00c4543e + 7;
    do {
        temp_r0_2 = (*(s32 **)((u8 *)(arg0) + 0xF8));
        if (temp_r0_2 != NULL) {
            var_r1_2 = *(temp_r0_2 + (data_00c4543e[var_r4] * 4));
        } else {
            var_r1_2 = 0;
        }
        func_00535f7c(arg0, var_r1_2, 0);
        temp_r0_3 = (*(s32 **)((u8 *)(arg0) + 0xF8));
        if (temp_r0_3 == NULL) {
            var_r6 = NULL;
        } else {
            var_r6 = (u8 *)(*(temp_r0_3 + (data_00c45430[var_r4] * 4)));
        }
        temp_r0_4 = (*(void **)((u8 *)(var_r6) + 0xF4));
        if (temp_r0_4 != NULL) {
            var_r7 = (*(s32 *)((u8 *)(temp_r0_4) + 0xC));
        } else {
            var_r7 = 0;
        }
        func_0051d5cc(arg0, (s32 *)var_r7, (u8 *)sp0, getItemData_00893f38(data_00c40738, (u8 *)sp0));
        temp_r0_5 = (*(void **)((u8 *)(var_r6) + 0xF4));
        if (temp_r0_5 != NULL) {
            var_r7_2 = (*(s32 *)((u8 *)(temp_r0_5) + 0x10));
        } else {
            var_r7_2 = 0;
        }
        temp_r0_6 = (u8 *)sp0;
        uIDCommonPauch_setPouchTexture(arg0, (s32)var_r6, (s32 *)var_r7_2, (u32 *)convertWeaponTypeId(data_00c40738, (u32)(*(u8 *)((u8 *)(temp_r0_6) + 0))));
        temp_r0_7 = (*(s32 **)((u8 *)(arg0) + 0xF8));
        if (temp_r0_7 != NULL) {
            var_r1_3 = *(temp_r0_7 + (temp_sl[var_r4] * 4));
        } else {
            var_r1_3 = 0;
        }
        func_00535f7c(arg0, var_r1_3, 0);
        if (((u32) (var_r4 - 1) <= 4U) && (insertNode_00894cd4(data_00c40738, (u8 *)sp0) != 0)) {
            packColor_00893d90(sp1C, data_00c40738, (u8 *)sp0);
            temp_r0_8 = (*(s32 **)((u8 *)(arg0) + 0xF8));
            if (temp_r0_8 == NULL) {
                var_r6_2 = NULL;
            } else {
                var_r6_2 = (u8 *)(*(temp_r0_8 + (temp_sl[var_r4] * 4)));
            }
            setFlags_00535d70(arg0, (s32)var_r6_2, 1);
            temp_r0_9 = (*(void **)((u8 *)(var_r6_2) + 0xF4));
            if ((temp_r0_9 != NULL) && (temp_r0_10 = (*(void ***)((u8 *)(temp_r0_9) + 8)), (temp_r0_10 != NULL))) {
                (*(s32 (**)(void **, u8 *))((u8 *)(*temp_r0_10) + 0x54))(temp_r0_10, sp1C);
            }
        }
        var_r4 += 1;
        sp0 += 4;
    } while (var_r4 < 7);
}
