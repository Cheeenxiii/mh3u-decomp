/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 findItemById_00a2df8c(u8 *, s32);
s32 func_0045f070(u8 *);
s32 func_0045f23c(u8 *);
s32 func_00594110(u8 *);
s32 isStateEqual(u8 *, s32);
s32 uIDLobbyGuildCardMenu_releaseMenuObjects(u8 *);
s32 uIDLobbyGuildCardMenu_setMessageText(u8 *);
s32 uIDLobbyGuildCardMenu_setupGuildCardList(u8 *);
s32 uIDLobbyGuildCardMenu_updateLobbyMemberText(u8 *);
extern s32 data_00c406c0;
extern u8 *data_00c40728;

void func_0045de58(u8 *arg0) {
    u8 temp_r0;
    u8 *temp_r5;

    if ((*(u8 *)((u8 *)(arg0) + 0x241)) != 5) {
        if (isStateEqual(data_00c40728, 0xC) != 0) {
            goto block_7;
        }
        func_00594110(data_00c40728);
        uIDLobbyGuildCardMenu_releaseMenuObjects(arg0);
        (*(s32 (**)(u8 *, s32, s32))((u8 *)((*(void **)((u8 *)(arg0) + 0))) + 0x98))(arg0, findItemById_00a2df8c(arg0, 0x19), 1);
        (*(s8 *)((u8 *)(arg0) + 0x240)) = 0;
        return;
    }
    if ((*(u8 *)((u8 *)((data_00c406c0 + 0x4C00)) + 0x118)) != 0) {
        func_0045f23c(arg0);
        return;
    }
    if (isStateEqual(data_00c40728, 0xC) == 0) {
        return;
    }
block_7:
    temp_r5 = data_00c40728 + 0x14;
    temp_r0 = (*(u8 *)((u8 *)(data_00c40728) + 0x15));
    if ((s8) (*(u8 *)((u8 *)(arg0) + 0x241)) == temp_r0) {
        return;
    }
    switch (temp_r0) {
    case 11:
        uIDLobbyGuildCardMenu_setupGuildCardList(arg0);
        break;
    case 8:
        uIDLobbyGuildCardMenu_setMessageText(arg0);
        break;
    case 9:
        func_0045f070(arg0);
        break;
    case 10:
        uIDLobbyGuildCardMenu_updateLobbyMemberText(arg0);
        break;
    }
    (*(u8 *)((u8 *)(arg0) + 0x241)) = (u8) (*(u8 *)((u8 *)(temp_r5) + 1));
}
