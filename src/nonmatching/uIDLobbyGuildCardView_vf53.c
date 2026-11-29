/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_004627f8(u8 *);
s32 func_00564810(s32, s32);
s32 uIDLobbyGuildCardView_init(u8 *);
s32 uIDLobbyGuildCardView_updateGuildCardText_004619fc(u8 *, s32, s32);
s32 uIDLobbyGuildCardView_updateView(u8 *, s32, s32);
s32 uID_vf53(u8 *);
s32 uID_vf55(u8 *);

void uIDLobbyGuildCardView_vf53(u8 *arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 var_r0;

    temp_r0 = (*(s32 *)((u8 *)(arg0) + 0x23C));
    if (temp_r0 & 0x2800) {
        var_r0 = temp_r0 | 0x20000;
        (*(s32 *)((u8 *)(arg0) + 0x23C)) = var_r0;
    } else {
        var_r0 = (*(s32 *)((u8 *)(arg0) + 0x23C));
    }
    if (var_r0 & 0x1000) {
        (*(s32 *)((u8 *)(arg0) + 0x23C)) = (s32) (var_r0 | 0x60000);
    }
    uID_vf53(arg0);
    uID_vf55(arg0);
    uIDLobbyGuildCardView_init(arg0);
    uIDLobbyGuildCardView_updateView(arg0, (*(s32 *)((u8 *)(arg0) + 0x240)), 1);
    func_004627f8(arg0);
    temp_r0_2 = (*(s32 *)((u8 *)(arg0) + 0x308));
    if (temp_r0_2 != 0) {
        func_00564810(temp_r0_2, 1);
    }
    if ((*(s32 *)((u8 *)(arg0) + 0x23C)) & 0x400) {
        uIDLobbyGuildCardView_updateGuildCardText_004619fc(arg0, -1, 0);
    }
    (*(s32 *)((u8 *)(arg0) + 0x23C)) = (s32) ((*(s32 *)((u8 *)(arg0) + 0x23C)) | 0x80);
}
