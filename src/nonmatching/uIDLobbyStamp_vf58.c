/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void cGUIInst_playSequence(u8 *arg0, s32 arg1, s32 arg2);
typedef s32 VFn1C(u8 *, s32);
void uIDLobbyStamp_vf58(u8 *self) {
    u8 *var_r0_2;
    u8 *var_r0;
    u8 *var_r0_3;

    VCALL(self, 0x1C, VFn1C)(self, 1);
    var_r0 = LDP(void, self, 0xF8);
    if (var_r0 != NULL) {
        var_r0 = LDP(void, var_r0, 4);
    }
    LDP(void, self, 0x1E8) = var_r0;
    if ((u32) (LD(u32, self, 0x100)) > 0U) {
        var_r0_2 = *LDP(u8 *, self, 0x10C);
    } else {
        var_r0_2 = NULL;
    }
    LDP(u8, self, 0x1EC) = var_r0_2;
    cGUIInst_playSequence(var_r0_2, 0, 0);
    var_r0_3 = LDP(void, self, 0xF8);
    if (var_r0_3 != NULL) {
        var_r0_3 = LDP(void, var_r0_3, 0);
    }
    LDP(void, self, 0x194) = var_r0_3;
}
