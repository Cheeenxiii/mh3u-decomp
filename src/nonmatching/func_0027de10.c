/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "game/uIDLobbyTop.h"

/* name: updateMemberIconStates */

void func_00535c34(void *self, void *o, s32 a, s32 b);
s32 func_00525730(s32, s16 *);
s32 func_0059af1c();
s32 uDrawIDGUI_setVisible(s32, s32);
s32 uIDLobbyTop_updateMemberIcons(u8 *);
extern s32 data_00c406a0;
extern u8 *data_00c40728;

void func_0027de10(u8 *arg0) {
    s16 local_28[6];
    s32 var_r1;
    s32 temp_r0_3;
    s32 temp_r0_6;
    s32 var_r4;
    s32 var_r4_2;
    s32 var_r8;
    s32 var_sb;
    s8 temp_r1_2;
    u8 *temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r0_4;
    u8 *temp_r0_5;
    u8 *temp_r6;
    void *temp_r1;

    var_sb = 0;
    temp_r6 = (*(void **)((u8 *)(data_00c40728) + 0x4E0));
    if (temp_r6 == NULL) {
        var_r4 = 0;
        do {
            temp_r1 = (*(void **)((u8 *)(arg0 + (var_r4 * 4)) + 0x38C));
            if ((*(s8 *)((u8 *)(arg0) + 0x77D)) == var_r4) {
                func_00535c34(arg0, temp_r1, 1, 0);
            } else {
                func_00535c34(arg0, temp_r1, 3, 0);
            }
            temp_r0 = (*(void **)((u8 *)(arg0 + (var_r4 * 4)) + 0x288));
            if ((temp_r0 != NULL) &&
                (temp_r0_2 = (*(void **)((u8 *)(temp_r0) + 0xF4)),
                 (temp_r0_2 != NULL))) {
                temp_r0_3 = (*(s32 *)((u8 *)(temp_r0_2) + 0x18));
                if (temp_r0_3 != 0) {
                    uDrawIDGUI_setVisible(temp_r0_3, 0);
                }
            }
            var_r4 += 1;
        } while (var_r4 < 3);
    } else {
        if (((*(u8 *)((u8 *)(temp_r6) + 0x69)) == 0) &&
            (func_0059af1c() != 0)) {
            uIDLobbyTop_updateMemberIcons(arg0);
        }
        var_r4_2 = 0;
        do {
            var_r8 = 0;
            if ((temp_r6 != NULL) &&
                ((*(u8 *)((u8 *)((temp_r6 + var_r4_2)) + 0x66)) != 0)) {
                var_r8 = 1;
                var_sb = 1;
                if ((*(s8 *)((u8 *)(arg0) + 0x77D)) != var_r4_2) {
                    func_00535c34(
                        arg0,
                        (*(void **)((u8 *)(arg0 + (var_r4_2 * 4)) + 0x38C)),
                        2, 0);
                } else {
                    func_00535c34(
                        arg0,
                        (*(void **)((u8 *)(arg0 + (var_r4_2 * 4)) + 0x38C)),
                        1, 0);
                }
            } else if ((*(s8 *)((u8 *)(arg0) + 0x77D)) == var_r4_2) {
                func_00535c34(
                    arg0,
                    (*(void **)((u8 *)(arg0 + (var_r4_2 * 4)) + 0x38C)),
                    1, 0);
            } else if ((temp_r6 != NULL) &&
                       ((*(u8 *)((u8 *)((temp_r6 + var_r4_2)) + 0x4B)) != 0xFF)) {
                func_00535c34(
                    arg0,
                    (*(void **)((u8 *)(arg0 + (var_r4_2 * 4)) + 0x38C)),
                    0, 0);
            } else {
                func_00535c34(
                    arg0,
                    (*(void **)((u8 *)(arg0 + (var_r4_2 * 4)) + 0x38C)),
                    3, 0);
            }
            temp_r0_4 = (*(void **)((u8 *)(arg0 + (var_r4_2 * 4)) + 0x288));
            if ((temp_r0_4 != NULL) &&
                (temp_r0_5 = (*(void **)((u8 *)(temp_r0_4) + 0xF4)),
                 (temp_r0_5 != NULL)) &&
                (temp_r0_6 = (*(s32 *)((u8 *)(temp_r0_5) + 0x18)),
                 (temp_r0_6 != 0))) {
                if (var_r8 != 0) {
                    var_r1 = 1;
                } else {
                    var_r1 = 0;
                }
                uDrawIDGUI_setVisible(temp_r0_6, var_r1);
            }
            var_r4_2 += 1;
        } while (var_r4_2 < 3);
    }
    local_28[0] = 0;
    local_28[4] = 0;
    local_28[2] = 0x1D;
    local_28[1] = 2;
    local_28[3] = 1;
    temp_r1_2 = (*(s8 *)((u8 *)(arg0) + 0x77D));
    if (temp_r1_2 != 3) {
        if (temp_r1_2 != 4) {
            local_28[0] = -1;
        } else {
            local_28[0] = 1;
        }
    }
    if (var_sb == 0) {
        local_28[5] = 1;
    }
    func_00525730(data_00c406a0, local_28);
}
