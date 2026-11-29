/* Not matching yet: equivalent code, a few instructions differ. */
/* name: updateLobbyMembers */
#include "game/uIDLobbyTop.h"
#include "types.h"

extern u8 func_002e9dc0(u8 *arg0);
extern u8 *func_008959c0(s32 arg0, s32 arg1);
extern u8 func_008d57fc(u8 *arg0);
extern s32 func_004155f8(s32 arg0);
extern void func_00526e74(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
extern void func_00535c34(void *self, void *o, s32 a, s32 b);
extern void func_00535f7c(void *self, void *o, s32 a);
extern s32 uPlayer_isJointNoEqual(u8 *arg0, s32 arg1, s32 arg2);
extern s32 data_00b01ecb;
extern s32 data_00c179d0;
extern s32 data_00c17a08;
extern u8 *data_00c3b978;
extern s32 data_00c406a0;
extern s32 data_00c40738;

void uIDLobbyTop_updateLobbyMembers(uIDLobbyTop *this) {
    u8 *sp4;
    u8 *sp8;
    s32 *spC;
    s32 temp_r0_3;
    s32 temp_r1_2;
    s32 temp_r8;
    s32 var_r4;
    s32 var_r4_2;
    s32 var_r6;
    s32 var_sl;
    u8 var_r4_3;
    u8 *temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r0_4;
    u8 *temp_r0_5;
    u8 *temp_r1;
    u8 *temp_r6;
    u8 *temp_r6_2;
    u8 *temp_r7;
    u8 *var_sb;

    if ((func_002e9dc0((u8 *)data_00c179d0) == 0) || (temp_r0 = func_008959c0(data_00c40738, (s32)*(s8 *)((u8 *)data_00c3b978 + 0x2B)), (temp_r0 == NULL)) || (func_008d57fc(temp_r0) == 0) || ((*(u8 *)((u8 *)(*(void **)((u8 *)temp_r0 + 0xD5C)) + 0x56)) != 1)) {
        var_r4 = 0;
        do {
            temp_r6 = (u8 *)this + (var_r4 * 4);
            func_00535c34(this, (void *)*(s32 *)((u8 *)temp_r6 + 0x38C), 0xB, 0);
            func_00535f7c(this, (void *)*(s32 *)((u8 *)temp_r6 + 0x288), 1);
            var_r4 += 1;
        } while (var_r4 < 3);
        return;
    }
    temp_r0_2 = func_008959c0(data_00c40738, (s32)*(s8 *)((u8 *)data_00c3b978 + 0x2B));
    sp4 = temp_r0_2;
    if (temp_r0_2 == NULL) {
        var_r4_2 = 0;
        do {
            temp_r6_2 = (u8 *)this + (var_r4_2 * 4);
            func_00535c34(this, (void *)*(s32 *)((u8 *)temp_r6_2 + 0x38C), 0xB, 0);
            func_00535f7c(this, (void *)*(s32 *)((u8 *)temp_r6_2 + 0x288), 1);
            var_r4_2 += 1;
        } while (var_r4_2 < 3);
        return;
    }
    temp_r8 = func_004155f8(data_00c17a08);
    var_r6 = 0;
    var_r4_3 = 0;
    sp8 = (u8 *)this + 0x700;
loop_10:
    if (var_r4_3 != temp_r8) {
        var_sb = NULL;
        var_sl = 0;
        temp_r0_3 = (s32)func_002e9018(data_00c179d0, var_r4_3);
        if (temp_r0_3 != 0) {
            var_sb = sp4;
            var_sl = 1;
            if (var_sb != NULL) {
                if ((func_002e9018(data_00c179d0, var_r4_3) != 0) && (temp_r0_4 = func_008959c0(data_00c40738, var_r4_3), (temp_r0_4 != NULL)) && (temp_r7 = (u8 *)*(void **)((u8 *)temp_r0_4 + 0xD5C), ((*(u8 *)((u8 *)temp_r7 + 0)) != 0))) {
                    if ((*(u8 *)((u8 *)temp_r7 + 0x56)) != 1) {
                        goto block_23;
                    }
                    if ((uPlayer_isJointNoEqual(temp_r0_4, 0, 1) != 0) && ((*(u8 *)((u8 *)temp_r7 + 0xE7D)) == (*(u8 *)((u8 *)(*(void **)((u8 *)var_sb + 0xD5C)) + 0x3C)))) {
                        var_sb = (u8 *)1;
                    } else {
                        goto block_23;
                    }
                } else {
block_23:
                    var_sb = NULL;
                }
            }
        }
        temp_r1 = (u8 *)this + (var_r6 * 4);
        temp_r0_5 = (u8 *)*(void **)((u8 *)temp_r1 + 0x57C);
        spC = (s32 *)((u8 *)temp_r1 + 0x57C);
        if (temp_r0_5 != NULL) {
            if (var_sl != 0) {
                *(s32 *)((u8 *)temp_r0_5 + 0xE4) = (s32)*(u8 *)((u8 *)&data_00b01ecb + 1);
                func_00526e74(data_00c406a0, (s32)this, *spC, 1, temp_r0_3 + 0xD);
            } else {
                (*(void (**)())(*(s32 *)((u8 *)temp_r0_5 + 0) + 0x5C))();
            }
        }
        if (*(s8 *)((u8 *)sp8 + 0x7D) == var_r6) {
            func_00535c34(this, (void *)*(s32 *)((u8 *)temp_r1 + 0x38C), 9, 0);
        } else {
            temp_r1_2 = *(s32 *)((u8 *)temp_r1 + 0x38C);
            if (var_sb != NULL) {
                func_00535c34(this, (void *)temp_r1_2, 8, 0);
            } else {
                func_00535c34(this, (void *)temp_r1_2, 0xB, 0);
            }
        }
        func_00535f7c(this, (void *)*(s32 *)((u8 *)temp_r1 + 0x288), 1);
        var_r6 += 1;
    }
    var_r4_3 += 1;
    if (((s32)var_r4_3 < 4) && (var_r6 < 3)) {
        goto loop_10;
    }
}
