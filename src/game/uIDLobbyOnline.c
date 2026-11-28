#include "types.h"

s32 updateState_00385f18(u8 *);
s32 func_005d36c8(s32);
extern s32 data_00c406c0;

void uIDLobbyOnline_vf59(u8 *arg0) {
    if (func_005d36c8(data_00c406c0) != 0) {
        updateState_00385f18(arg0);
        return;
    }
    (*(s32 *)((u8 *)(arg0) + 0x22C)) = 0;
    (*(s8 *)((u8 *)(arg0) + 0x618)) = 0;
}
