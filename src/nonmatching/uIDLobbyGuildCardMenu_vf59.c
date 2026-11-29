/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_002e9dc0(s32);
s32 func_0045de58(u8 *);
s32 func_0045ed5c(u8 *, s32, s8, s8);
s32 func_0045edb4(u8 *, s32, s8, s8);
s32 uIDLobbyGuildCardMenu_updateMenu(u8 *);
s32 uIDLobbyGuildCardMenu_updateMenuState(u8 *);
extern s32 data_00c179d0;
extern u8 *data_00c3b978;
extern s32 data_00c406c0;

void uIDLobbyGuildCardMenu_vf59(u8 *arg0) {
    s32 temp_r0;
    s8 var_r4;
    s8 var_r6;
    u8 temp_r0_2;
    u8 temp_r0_3;

    temp_r0 = func_002e9dc0(data_00c179d0);
    var_r4 = 0;
    var_r6 = 0;
    if (temp_r0 != 0) {
        var_r4 = (*(s8 *)((u8 *)(data_00c3b978) + 0x383));
        if (var_r4 == 0) {
            temp_r0_2 = (*(u8 *)((u8 *)((data_00c406c0 + 0x4C00)) + 0x118));
            switch (temp_r0_2) {                    /* switch 1; irregular */
            case 0:                                 /* switch 1 */
            case 1:                                 /* switch 1 */
                /* fallthrough */
            case 7:                                 /* switch 1 */
            case 20:                                /* switch 1 */
                var_r6 = 1;
                break;
            }
        }
    }
    temp_r0_3 = (*(u8 *)((u8 *)(arg0) + 0x240));
    switch (temp_r0_3) {                            /* switch 2; irregular */
    default:                                        /* switch 2 */
        func_0045ed5c(arg0, temp_r0, var_r4, var_r6);
        break;
    case 1:                                         /* switch 2 */
        func_0045ed5c(arg0, temp_r0, var_r4, var_r6);
        uIDLobbyGuildCardMenu_updateMenuState(arg0);
        break;
    case 2:                                         /* switch 2 */
        func_0045ed5c(arg0, temp_r0, var_r4, var_r6);
        func_0045de58(arg0);
        break;
    case 4:                                         /* switch 2 */
        uIDLobbyGuildCardMenu_updateMenu(arg0);
        break;
    }
    func_0045edb4(arg0, temp_r0, var_r4, var_r6);
}
