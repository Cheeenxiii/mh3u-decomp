#include "types.h"
#include "ptr.h"

s32 setText_00535bec(u8 *, s32, s32);
s32 uID_vf54(u8 *);

void uIDLobbyMyhBox_vf54(u8 *arg0) {
    setText_00535bec(arg0, LD(s32, arg0, 0x1F8), 0);
    uID_vf54(arg0);
}
