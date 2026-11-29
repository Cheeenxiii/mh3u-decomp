/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

u8 * findEntryIndex_00a2dd74(u8 *self, s32 arg1);
void func_004349e0(u8 *arg0);
void func_00535fa8(u8 *self, s32 arg1, s32 arg2);
s32 func_00a2dd50(u8 *self);
void cGUIInst_playSequence(u8 *arg0, s32 arg1, s32 arg2);
s64 updateState_0054937c(u8 *arg0, f32 farg0);
void uIDPanelButtonGuild_vf58(u8 *self) {
    s32 temp_r0;
    u8 *temp_r0_2;

    updateState_0054937c(self, 1.0f);
    temp_r0 = LD(s32, self, 0x17C);
    switch (temp_r0) {
    case 0x6B:
        func_004349e0(self);
        return;
    case 0x6D:
    case 0x6E:
        if (LD(s32, self, 0x17C) != 0x6D) {
            if (LD(s32, self, 0x17C) != 0x6E) {

            } else {
                LD(s32, self, 0x33C) = func_00a2dd50(self);
                func_00535fa8(self, 0x25, 0);
                LDP(u8, self, 0x364) = findEntryIndex_00a2dd74(self, 9);
            }
        } else {
            LD(s32, self, 0x33C) = func_00a2dd50(self);
            func_00535fa8(self, 0x29, 0);
            LDP(u8, self, 0x364) = findEntryIndex_00a2dd74(self, 9);
        }
        LD(s32, self, 0x190) = (s32) (LD(s32, self, 0x33C));
        LDP(u8, self + 0x2D8, 4) = self;
        cGUIInst_playSequence(LDP(u8, self, 0x364), 2, 0);
        return;
    case 0x6C:
        if (LD(s32, self, 0x180) != 5) {
            if (LD(s32, self, 0x180) == 6) {
                LD(s32, self, 0x33C) = func_00a2dd50(self);
                func_00535fa8(self, 0x23, 1);
                func_00535fa8(self, 0x27, 0);
            }
        } else {
            LD(s32, self, 0x33C) = func_00a2dd50(self);
            func_00535fa8(self, 0x23, 0);
            func_00535fa8(self, 0x27, 1);
        }
        LD(s32, self, 0x190) = (s32) (LD(s32, self, 0x33C));
        func_00535fa8(self, 0x29, 0);
        func_00535fa8(self, 0x25, 0);
        temp_r0_2 = findEntryIndex_00a2dd74(self, 9);
        LDP(u8, self, 0x364) = temp_r0_2;
        cGUIInst_playSequence(temp_r0_2, 2, 0);
        return;
    case 0x1F:
        return;
    }
}
