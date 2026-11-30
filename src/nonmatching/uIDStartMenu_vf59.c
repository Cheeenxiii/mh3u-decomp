// uIDStartMenu update: one handler per state (+0x218); handlers get the state in r1
#include "types.h"

void func_002bfe9c(u8 *self, s32 st);
void updateNetworkState(u8 *self, s32 st);
void updateState_002b9e8c(u8 *self, s32 st);
void updateState_002b8cd4(u8 *self, s32 st);
void updateState_002b9d98(u8 *self, s32 st);
void updateState_002b92c8(u8 *self, s32 st);
void func_002b82d8(u8 *self, s32 st);
void uIDStartMenu_updateMakeCharacter(u8 *self, s32 st);
void uIDStartMenu_updateCategories(u8 *self, s32 st);
void updateState_002b9210(u8 *self, s32 st);
void updateState_002b8e2c(u8 *self, s32 st);
void updateState_002ba468(u8 *self, s32 st);
void uIDStartMenu_update_002bc618(u8 *self, s32 mode);
void func_002c0164(u8 *self, s32 st);
void updateStep(u8 *self, s32 st);
void func_002bd9b0(u8 *self, s32 st);
void uIDStartMenu_update_002ba918(u8 *self, s32 st);
void uIDStartMenu_updateMakeCharacter_002bc2e4(u8 *self, s32 st);
void uIDStartMenu_updateGameSettings(u8 *self, s32 st);
void uIDStartMenu_updateState(u8 *self, s32 st);
void func_002bebfc(u8 *self, s32 st);

void uIDStartMenu_vf59(u8 *self) {
    s32 st = *(s32 *)(self + 0x218);
    switch (st) {
    case 0: func_002bfe9c(self, st); break;
    case 1: updateNetworkState(self, st); break;
    case 2: updateState_002b9e8c(self, st); break;
    case 3: updateState_002b8cd4(self, st); break;
    case 4: updateState_002b9d98(self, st); break;
    case 5: updateState_002b92c8(self, st); break;
    case 6: func_002b82d8(self, st); break;
    case 7: uIDStartMenu_updateMakeCharacter(self, st); break;
    case 8: uIDStartMenu_updateCategories(self, st); break;
    case 9: updateState_002b9210(self, st); break;
    case 10: updateState_002b8e2c(self, st); break;
    case 11:
        if ((u32)*(s32 *)(self + 0x208) <= 1)
            *(s32 *)(self + 0x208) = 2;
        break;
    case 12: updateState_002ba468(self, st); break;
    case 13: uIDStartMenu_update_002bc618(self, 0); break;
    case 14: uIDStartMenu_update_002bc618(self, 1); break;
    case 15: func_002c0164(self, st); break;
    case 16: updateStep(self, st); break;
    case 17: func_002bd9b0(self, st); break;
    case 18: uIDStartMenu_update_002ba918(self, st); break;
    case 19: uIDStartMenu_updateMakeCharacter_002bc2e4(self, st); break;
    case 20: uIDStartMenu_updateGameSettings(self, st); break;
    case 21: uIDStartMenu_updateState(self, st); break;
    case 22: func_002bebfc(self, st); break;
    }
}
