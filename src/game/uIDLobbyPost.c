#include "types.h"
#include "ptr.h"

void cGUIInst_playSequence(u8 *arg0, s32 arg1, s32 arg2);
s64 updateState_0054937c(u8 *arg0, f32 farg0);
typedef s32 VFn36(void **);
void uIDLobbyPost_setState(u8 *arg0, s32 arg1, s32 arg2) {
    u32 var_r4;
    u8 *temp_r0;
    void **temp_r0_2;
    void **temp_r0_3;

    if (LD(u8, arg0, 0x3A8) == arg1) {
        return;
    }
    temp_r0 = LDP(u8, arg0, 0x24C);
    if (temp_r0 != NULL) {
        cGUIInst_playSequence(temp_r0, arg1, 0);
    }
    if (arg1 == 2) {
        LD(s8, arg0, 0x3C0) = 0;
    }
    temp_r0_2 = LDP(void *, arg0, 0x3AC);
    LD(u8, arg0, 0x3A8) = (u8) arg1;
    if (temp_r0_2 != NULL) {
        VCALL(temp_r0_2, 0x36, VFn36)(temp_r0_2);
    }
    var_r4 = 0;
    do {
        temp_r0_3 = LDP(void *, arg0 + (var_r4 * 4), 0x3B0);
        if (temp_r0_3 != NULL) {
            VCALL(temp_r0_3, 0x36, VFn36)(temp_r0_3);
        }
        var_r4 += 1;
    } while (var_r4 < 2U);
    updateState_0054937c(arg0, 0.0f);
}
