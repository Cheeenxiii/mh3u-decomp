#include "types.h"
#include "game/uIDLobbyFarmFarm1.h"

void uIDCockpitItem_setId(u8 *arg0, s32 arg1, s32 arg2);
void updateState_0054937c(u8 *arg0, f32 arg1);

/* name: setState */
void func_002ad4bc(uIDLobbyFarmFarm1 *this, u8 state) {
    u8 *item;

    item = *(u8 **)((u8 *)this + 0x228);
    if ((item != 0) && (*(u8 *)((u8 *)this + 0x261) != state)) {
        switch (state) {
        case 0:
            uIDCockpitItem_setId(item, 4, 0);
            *(s8 *)((u8 *)this + 0x260) = 1;
            break;
        case 1:
            uIDCockpitItem_setId(item, 5, 0);
            *(s8 *)((u8 *)this + 0x260) = 1;
            break;
        case 2:
            uIDCockpitItem_setId(item, 6, 0);
            *(s8 *)((u8 *)this + 0x260) = 1;
            break;
        case 3:
            uIDCockpitItem_setId(item, 0, 0);
            *(s8 *)((u8 *)this + 0x260) = 0;
            break;
        }
        updateState_0054937c((u8 *)this, 0.0f);
        *(u8 *)((u8 *)this + 0x261) = state;
    }
}
