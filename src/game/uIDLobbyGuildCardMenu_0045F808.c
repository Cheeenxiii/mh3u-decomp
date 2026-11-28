#include "types.h"

s32 uID_dtor_005375f0(s32 **);
s32 func_00594110(s32);
extern s32 uIDLobbyGuildCardMenu_vftable;
extern s32 data_00c40728;

void uIDLobbyGuildCardMenu_dtor_0045f808(s32 **arg0) {
    *arg0 = &uIDLobbyGuildCardMenu_vftable;
    func_00594110(data_00c40728);
    uID_dtor_005375f0(arg0);
}
