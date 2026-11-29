#include "types.h"

s32 uIDLobbyGuildCardEdit_draw(u8 *);
s32 uIDLobbyGuildCardEdit_setListVisible(u8 *, s32);
s32 func_00526104(s32, s32, s32);
s32 func_005281e0(s32, s32);
s32 uID_vf53();
s32 uID_vf55(u8 *);
extern s32 data_00c406a0;

void uIDLobbyGuildCardEdit_vf53(u8 *arg0) {
    s32 var_r1;

    uID_vf53();
    uID_vf55(arg0);
    if ((*(s32 *)((u8 *)(arg0) + 0x238)) != 1) {
        var_r1 = 0;
    } else {
        var_r1 = 1;
    }
    uIDLobbyGuildCardEdit_setListVisible(arg0, var_r1);
    uIDLobbyGuildCardEdit_draw(arg0);
    func_005281e0(data_00c406a0, 0);
    func_00526104(data_00c406a0, -1, 1);
}
