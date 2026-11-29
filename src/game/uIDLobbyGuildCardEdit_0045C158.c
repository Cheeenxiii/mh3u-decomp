#include "types.h"

s32 uIDLobbyGuildCardEdit_setListVisible(s32, s32);
s32 func_0052571c(s32);
s32 uID_vf54();
s32 uID_vf56(s32);
extern s32 data_00c406a0;

void uIDLobbyGuildCardEdit_vf54(s32 arg0) {
    uID_vf54();
    uID_vf56(arg0);
    func_0052571c(data_00c406a0);
    uIDLobbyGuildCardEdit_setListVisible(arg0, 0);
}
