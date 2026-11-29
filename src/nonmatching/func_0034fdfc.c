/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void cGUIInst_playSequence(u8 *arg0, s32 arg1, s32 arg2);
void uIDCommonEquip_clearUnequippedItems(s32 arg0);
s64 updateState_0054937c(u8 *arg0, f32 farg0);
typedef s32 VFn35(u8 *);
void func_0034fdfc(u8 *arg0) {
    u8 *temp_r0;

    VCALL(arg0, 0x35, VFn35)(arg0);
    uIDCommonEquip_clearUnequippedItems((s32) arg0);
    LD(s32, arg0, 0x210) = (s32) (LD(s32, arg0, 0x210) | 1);
    if (LD(s32, arg0, 0x69C) != 1) {
        temp_r0 = LDP(u8, arg0, 0x698);
        if (temp_r0 != NULL) {
            cGUIInst_playSequence(temp_r0, 1, 0);
            updateState_0054937c(arg0, 0.0f);
        }
        LD(s32, arg0, 0x69C) = 1;
    }
}
