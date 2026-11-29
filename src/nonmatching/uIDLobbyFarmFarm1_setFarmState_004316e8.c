/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_0043200c(s32 arg0, s32 arg1);
void func_004324f4(s32 arg0, s32 arg1);
void func_00432c00(s32 arg0, s32 arg1);
void func_00433208(s32 arg0, s32 arg1);
void cGUIInst_playSequence(u8 *arg0, s32 arg1, s32 arg2);
void uIDLobbyFarmFarm1_updateFarmInfo(s32 arg0, s32 arg1);
s64 updateState_0054937c(u8 *arg0, f32 farg0);
void uIDLobbyFarmFarm1_setFarmState_004316e8(u8 *arg0, u8 *arg1, s32 arg2, s32 arg3) {
    u8 *temp_r0;
    u8 temp_r6;

    if (arg1 != NULL) {
        temp_r6 = LD(u8, arg1, 2);
        if ((LD(u8, arg0, 0x4D0) != temp_r6) && (temp_r0 = LDP(u8, arg0, 0x224), (temp_r0 != NULL))) {
            cGUIInst_playSequence(temp_r0, (s32) temp_r6, 0);
            LD(u8, arg0, 0x4D0) = temp_r6;
            updateState_0054937c(arg0, 1.0f);
        }
    }
    if (LD(u8, arg0, 0x4D0) != 2) {
        func_00432c00((s32) arg0, (s32) arg1);
        uIDLobbyFarmFarm1_updateFarmInfo((s32) arg0, (s32) arg1);
        if (LD(u8, arg0, 0x4D0) != 0) {
            func_00433208((s32) arg0, (s32) arg1);
            return;
        }
        func_0043200c((s32) arg0, (s32) arg1);
        return;
    }
    func_004324f4((s32) arg0, (s32) arg1);
}
