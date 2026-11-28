#include "types.h"

s32 uIDLobbyGuildCardView_updateView(u8 *, s32, s32);

void uIDLobbyGuildCardView_setGuildCardIndex(u8 *arg0, s32 arg1) {
    s32 temp_r1;

    temp_r1 = (*(s32 *)((u8 *)(arg0) + 0x240));
    if (temp_r1 != arg1) {
        uIDLobbyGuildCardView_updateView(arg0, temp_r1, 0);
    }
    uIDLobbyGuildCardView_updateView(arg0, arg1, 1);
    (*(s32 *)((u8 *)(arg0) + 0x240)) = arg1;
}
