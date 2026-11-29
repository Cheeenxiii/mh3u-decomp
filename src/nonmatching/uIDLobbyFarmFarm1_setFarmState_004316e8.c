/* Not matching yet: equivalent code, a few instructions differ. */
/* name: setFarmState */
#include "game/uIDLobbyFarmFarm1.h"

void uIDCockpitItem_setId(u8 *arg0, s32 arg1, s32 arg2);
s32 func_0043200c(void);
s32 func_004324f4(void);
s32 func_00432c00(void);
s32 func_00433200(void);
s32 uIDLobbyFarmFarm1_updateFarmInfo(u8 *arg0, u8 *arg1);
s32 updateState_0054937c(u8 *arg0);

void uIDLobbyFarmFarm1_setFarmState_004316e8(u8 *arg0, u8 *arg1) {
    u8 *this;
    u8 newState;
    s32 cockpitItem;

    this = arg0;
    if (arg1 != NULL) {
        newState = arg1[2];
        if (this[0x4D0] != newState) {
            cockpitItem = *(s32 *)(this + 0x224);
            if (cockpitItem != 0) {
                uIDCockpitItem_setId((u8 *)cockpitItem, newState, 0);
            }
            this[0x4D0] = newState;
            updateState_0054937c(this);
        }
    }
    if (this[0x4D0] != 2) {
        func_00432c00();
        uIDLobbyFarmFarm1_updateFarmInfo(this, arg1);
        if (this[0x4D0] != 0) {
            func_00433200();
        } else {
            func_0043200c();
        }
    } else {
        func_004324f4();
    }
}
