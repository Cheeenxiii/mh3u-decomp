/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 findItemById_00a2df8c(u8 *, s32);
s32 func_0045d690(u8 *);
s32 func_0045ddbc(u8 *);
s32 func_0045e3cc(u8 *);
s32 func_0045e9d8(u8 *);
s32 func_0045ed34(u8 *);
s32 func_0045f070(u8 *);
s32 func_00593c54(u8 *);
s32 func_00594110(u8 *);
s32 isStateEqual(u8 *, s32);
s32 uIDLobbyGuildCardMenu_initGuildCardItems(u8 *);
s32 uIDLobbyGuildCardMenu_releaseMenuObjects(u8 *);
s32 uIDLobbyGuildCardMenu_setMessage(u8 *);
s32 uIDLobbyGuildCardMenu_setMessageText(u8 *);
s32 uIDLobbyGuildCardMenu_setupGuildCardList(u8 *);
s32 uIDLobbyGuildCardMenu_updateGuildCardIcons(u8 *);
s32 uIDLobbyGuildCardMenu_updateLobbyMemberText(u8 *);
extern u8 *data_00c40728;

void uIDLobbyGuildCardMenu_updateMenuState(u8 *arg0) {
    u8 temp_r0;
    u8 temp_r0_2;
    u8 temp_r1;
    u8 *temp_r5;

    temp_r5 = data_00c40728 + 0x14;
    temp_r1 = (*(u8 *)((u8 *)(data_00c40728) + 0x15));
    switch (temp_r1) {                              /* switch 1; irregular */
    case 0:                                         /* switch 1 */
    case 13:                                        /* switch 1 */
        /* fallthrough */
    case 14:                                        /* switch 1 */
    case 15:                                        /* switch 1 */
        if ((*(u16 *)((u8 *)(temp_r5) + 0x32)) & 0xC0) {
            if ((*(s8 *)((u8 *)(arg0) + 0x241)) == -1) {
                return;
            }
            uIDLobbyGuildCardMenu_releaseMenuObjects(arg0);
            (*(s32 (**)(u8 *, s32, s32))((u8 *)((*(void **)((u8 *)(arg0) + 0))) + 0x98))(arg0, findItemById_00a2df8c(arg0, 0x19), 1);
            (*(s8 *)((u8 *)(arg0) + 0x241)) = -1;
            return;
        }
    default:                                        /* switch 1 */
        if (isStateEqual(data_00c40728, 0xC) != 0) {
            temp_r0 = (*(u8 *)((u8 *)(temp_r5) + 1));
            if ((*(s8 *)((u8 *)(arg0) + 0x241)) != temp_r0) {
                switch (temp_r0) {                  /* switch 2 */
                default:                            /* switch 2 */
                    break;
                case 0:                             /* switch 2 */
                    uIDLobbyGuildCardMenu_initGuildCardItems(arg0);
                    break;
                case 3:                             /* switch 2 */
                    func_00593c54(data_00c40728);
                    func_0045ed34(arg0);
                    break;
                case 5:                             /* switch 2 */
                    uIDLobbyGuildCardMenu_updateGuildCardIcons(arg0);
                    break;
                case 6:                             /* switch 2 */
                case 7:                             /* switch 2 */
                    uIDLobbyGuildCardMenu_setMessage(arg0);
                    break;
                case 8:                             /* switch 2 */
                    uIDLobbyGuildCardMenu_setMessageText(arg0);
                    break;
                case 9:                             /* switch 2 */
                    func_0045f070(arg0);
                    break;
                case 10:                            /* switch 2 */
                    uIDLobbyGuildCardMenu_updateLobbyMemberText(arg0);
                    break;
                case 11:                            /* switch 2 */
                    uIDLobbyGuildCardMenu_setupGuildCardList(arg0);
                    break;
                }
                (*(s8 *)((u8 *)(arg0) + 0x241)) = (s8) (*(u8 *)((u8 *)(temp_r5) + 1));
            }
            temp_r0_2 = (*(u8 *)((u8 *)(temp_r5) + 1));
            switch (temp_r0_2) {                    /* switch 3 */
            default:                                /* switch 3 */
                return;
            case 0:                                 /* switch 3 */
                func_0045d690(arg0);
                return;
            case 3:                                 /* switch 3 */
                if (func_0045ed34(arg0) == 0) {
                    return;
                }
                func_0045e9d8(arg0);
                return;
            case 5:                                 /* switch 3 */
                if (func_0045ed34(arg0) == 0) {
                    return;
                }
                func_0045e3cc(arg0);
                return;
            case 6:                                 /* switch 3 */
            case 7:                                 /* switch 3 */
                if (func_0045ed34(arg0) == 0) {
                    return;
                }
                func_0045ddbc(arg0);
                return;
                return;
            }
        } else {
            func_00594110(data_00c40728);
            uIDLobbyGuildCardMenu_releaseMenuObjects(arg0);
            (*(s32 (**)(u8 *, s32, s32))((u8 *)((*(void **)((u8 *)(arg0) + 0))) + 0x98))(arg0, findItemById_00a2df8c(arg0, 0x19), 1);
            (*(s8 *)((u8 *)(arg0) + 0x240)) = 0;
            return;
        }
        break;
    }
}
