/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 findItemById_00a2df8c(u8 *, s32);
s32 func_0045ea0c(u8 *);
s32 func_005ca6d4(u8 *, s32);
s32 func_00888db4(s32 *, s32, s32, s32, s32, s32);
s32 uIDLobbyGuildCardMenu_handleInput(u8 *);
s32 uIDLobbyGuildCardMenu_releaseMenuObjects(u8 *);
s32 uIDLobbyGuildCardMenu_updateInput(u8 *);
extern s32 data_00beb6d0;
extern u8 *data_00c3b978;
extern u8 *data_00c406c0;

void uIDLobbyGuildCardMenu_updateMenu(u8 *arg0) {
    s32 sp8;
    s32 var_r1;
    s32 temp_r0;
    s8 temp_r1;

    if ((*(u8 *)((u8 *)(data_00c406c0) + 0x4D18)) != 0x2F) {
        uIDLobbyGuildCardMenu_releaseMenuObjects(arg0);
        (*(s32 (**)(u8 *, s32, s32))((u8 *)((*(void **)((u8 *)(arg0) + 0))) + 0x98))(arg0, findItemById_00a2df8c(arg0, 0x19), 1);
        (*(s8 *)((u8 *)(arg0) + 0x240)) = 0;
        return;
    }
    temp_r1 = (*(s8 *)((u8 *)(arg0) + 0x241));
    if (temp_r1 != 4) {
        switch (temp_r1) {
        default:
            /* fallthrough */
        case 4:
            (*(s8 *)((u8 *)(arg0) + 0x241)) = 6;
            return;
        case 0:
            uIDLobbyGuildCardMenu_updateInput(arg0);
            return;
        case 1:
            if (func_005ca6d4(data_00c406c0, 0x10) == 0) {
                return;
            }
            (*(s8 *)((u8 *)(arg0) + 0x241)) = 6;
            func_00888db4(&sp8, data_00beb6d0, 1, 0, 0, 0);
            return;
        case 2:
        case 3:
            uIDLobbyGuildCardMenu_handleInput(arg0);
            return;
        case 5:
            func_0045ea0c(arg0);
            return;
        }
    } else {
        if ((*(u8 *)((u8 *)(data_00c3b978) + 0x383)) != 0) {
            var_r1 = 0x19;
        } else {
            var_r1 = 0x18;
        }
        temp_r0 = findItemById_00a2df8c(arg0, var_r1);
        if (temp_r0 == 0) {
            return;
        }
        if ((*(s32 (**)(u8 *))((u8 *)((*(void **)((u8 *)(arg0) + 0))) + 0x9C))(arg0) == temp_r0) {
            return;
        }
        (*(s32 (**)(u8 *, s32, s32))((u8 *)((*(void **)((u8 *)(arg0) + 0))) + 0x98))(arg0, temp_r0, 1);
    }
}
