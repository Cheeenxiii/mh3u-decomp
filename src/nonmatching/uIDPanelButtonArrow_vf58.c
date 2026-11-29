/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

u8 * findEntryIndex_00a2dd74(u8 *self, s32 arg1);
u8 * findItemById_00a2df8c(u8 *arg0, s32 arg1);
void func_0043426c(s32 arg0);
void func_00434324(s32 arg0);
void func_00535938(u8 *arg0, f32 farg0);
s32 func_00535ef8(s32 arg0, s32 arg1, s32 arg2);
s32 func_00a2dd50(u8 *self);
void cGUIInst_playSequence(u8 *arg0, s32 arg1, s32 arg2);
s64 updateState_0054937c(u8 *arg0, f32 farg0);
void uIDPanelButtonArrow_vf58(u8 *self, s32 arg1) {
    s32 temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r0_3;

    updateState_0054937c(self, 0.0f);
    temp_r0 = LD(s32, self, 0x178);
    switch (temp_r0) {
    case 8:
        switch (arg1) {
        case 13:
        case 0x59:
            func_00434324((s32) self);
            return;
        case 12:
        case 0x58:
            func_0043426c((s32) self);
            return;
        }
        break;
    case 6:
        switch (arg1) {
        case 0x56:
            LD(s32, self, 0x190) = func_00a2dd50(self);
            LD(s32, self, 0x290) = func_00535ef8((s32) self, 0x29, 3);
            temp_r0_2 = findEntryIndex_00a2dd74(self, 9);
            LDP(u8, self, 0x2A8) = temp_r0_2;
            if (temp_r0_2 != NULL) {
                cGUIInst_playSequence(temp_r0_2, 0, 0);
            }
            LDP(u8, self, 0x2B8) = findItemById_00a2df8c(self, 0x19);
            LDP(u8, self, 0x2BC) = findItemById_00a2df8c(self, 0x15);
            LDP(u8, self, 0x2C0) = findItemById_00a2df8c(self, 0x16);
            LDP(u8, self, 0x2C4) = findItemById_00a2df8c(self, 0x17);
            LD(s8, self, 0x294) = 0x13;
            break;
        case 0x57:
            LD(s32, self, 0x190) = func_00a2dd50(self);
            LD(s32, self, 0x290) = func_00535ef8((s32) self, 0x29, 3);
            temp_r0_3 = findEntryIndex_00a2dd74(self, 9);
            LDP(u8, self, 0x2A8) = temp_r0_3;
            if (temp_r0_3 != NULL) {
                cGUIInst_playSequence(temp_r0_3, 0, 0);
            }
            LDP(u8, self, 0x2B8) = findItemById_00a2df8c(self, 0x19);
            LDP(u8, self, 0x2BC) = findItemById_00a2df8c(self, 0x15);
            LDP(u8, self, 0x2C0) = findItemById_00a2df8c(self, 0x16);
            LDP(u8, self, 0x2C4) = findItemById_00a2df8c(self, 0x17);
            LD(s8, self, 0x294) = 0x14;
            func_00535938(self, 180.0f);
            return;
        }
        break;
    }
}
