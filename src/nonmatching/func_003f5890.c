/* Not matching yet: equivalent code, a few instructions differ. */
/* name: checkTouch */
#include "types.h"
#include "game/uIDLobbyPost.h"

s32 func_0051c5bc(s32, u8);
s32 func_00535800(u8 *, s32);
s32 insertNode_00894cd4(s32, u8 *);
void cGUIInst_playSequence(u8 *, s32, s32);
extern s32 data_00c406a0;
extern s32 data_00c40738;

void func_003f5890(uIDLobbyPost *arg0, s32 arg1, s32 arg2) {
    s32 temp_r0;
    u8 *var_r1;
    u32 var_r4;
    u8 var_r1_2;
    u8 *temp_r7;

    var_r4 = 0;
    temp_r7 = *(u8 **)((u8 *)arg0 + 0x450) + 0x380;
    while (1) {
        temp_r0 = *(s32 *)(*(u8 **)(*(u8 **)((u8 *)arg0 + 0x450) + 0x10) + 0xD5C);
        switch (var_r4) {
        case 1:
            var_r1 = (u8 *)temp_r0 + 0x2F0;
            break;
        case 2:
            var_r1 = (u8 *)temp_r0 + 0x300;
            break;
        case 3:
            var_r1 = (u8 *)temp_r0 + 0x310;
            break;
        default:
            var_r1 = (u8 *)temp_r0 + 0x330;
            break;
        case 4:
            var_r1 = (u8 *)temp_r0 + 0x320;
            break;
        }
        if ((var_r1 != 0) && (insertNode_00894cd4(data_00c40738, var_r1) != 0) &&
            (func_00535800(*(u8 **)((u8 *)arg0 + (var_r4 * 4) + 0x458), arg2) != 0)) {
            break;
        }
        var_r4 += 1;
        if (var_r4 > 4U) {
            if ((func_00535800(*(u8 **)((u8 *)arg0 + 0x490), arg2) != 0) && (arg1 == 7)) {
                func_0051c5bc(data_00c406a0, 0x35U);
            }
            if ((func_00535800(*(u8 **)((u8 *)arg0 + 0x494), arg2) != 0) && (arg1 == 7)) {
                func_0051c5bc(data_00c406a0, 0x48U);
            }
            if (*(u8 *)(temp_r7 + 4) != 0) {
                return;
            }
            if (func_00535800(*(u8 **)((u8 *)arg0 + 0x498), arg2) == 0) {
                cGUIInst_playSequence(*(u8 **)((u8 *)arg0 + 0x4E0), 0, 0);
                return;
            }
            if (arg1 != 7) {
                return;
            }
            temp_r0 = data_00c406a0;
            func_0051c5bc(temp_r0, 0x4FU);
            return;
        }
    }
    if (arg1 != 7) {
        return;
    }
    temp_r0 = data_00c406a0;
    var_r1_2 = (u8)(var_r4 + 0x25);
    func_0051c5bc(temp_r0, var_r1_2);
    return;
}
