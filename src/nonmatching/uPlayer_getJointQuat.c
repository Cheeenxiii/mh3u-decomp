/* Not matching yet: equivalent code, a few instructions differ. */
/* name: getJointQuat */
#include "types.h"
#include "game/uPlayer.h"

void func_00242264(s32 arg0, s32 *arg1, s32 arg2);
s32 func_00248bc4(s32 arg0, u8 arg1, s32 arg2);
u8 func_00895754(s32 arg0, u8 *arg1);
s32 insertNode_00894cd4(s32 arg0, u8 *arg1);
s32 packColor_00893d90(s32 *arg0, s32 arg1, s32 arg2);
extern s32 data_00c40738;

void uPlayer_getJointQuat(uPlayer *this, s32 arg1) {
    s32 sp0;
    s32 sp4;
    s32 temp_r6;
    s32 var_r0;
    u8 var_r1;
    u8 *temp_r0;
    u8 *temp_r5;

    temp_r6 = (arg1 * 0x10) + 0x2F0;
    temp_r5 = (u8 *)this + 0xC00;
    temp_r0 = (u8 *)this->base.mBillboard;
    if (insertNode_00894cd4(data_00c40738, temp_r0 + temp_r6) != 0) {
        packColor_00893d90(&sp4, data_00c40738, (s32)(temp_r0 + temp_r6));
        sp0 = sp4;
        func_00242264(*(s32 *)((*(u8 **)(temp_r5 + 0x15C)) + 0x2EC), &sp0, arg1);
        return;
    }
    var_r1 = *(u8 *)(temp_r0 + 0x436);
    if (var_r1 != 0) {
        var_r0 = *(s32 *)(temp_r0 + 0x2EC);
    } else {
        var_r1 = func_00895754(data_00c40738, temp_r0 + temp_r6);
        var_r0 = *(s32 *)((*(u8 **)(temp_r5 + 0x15C)) + 0x2EC);
    }
    func_00248bc4(var_r0, var_r1, arg1);
}
