/* Not matching yet: equivalent code, a few instructions differ. */
/* name: updateMenuState */
#include "types.h"

s32 *findItemById_00a2df8c(u8 *arg0, s32 arg1);
s32 func_00594110(s32);
s32 isStateEqual(s32, s32);
s32 uIDLobbyGuildCardMenu_releaseMenuObjects(u8 *);
extern s32 data_00c40728;

void func_0045f23c(u8 *arg0) {
    s8 temp_r0;

    if (isStateEqual(data_00c40728, 0xC) == 0) {
        if (*(s8 *)(arg0 + 0x241) != 5) {
            return;
        }
    } else {
        temp_r0 = *(s8 *)(arg0 + 0x241);
        if (temp_r0 == 5 || temp_r0 == 4) {
            return;
        }
    }
    func_00594110(data_00c40728);
    uIDLobbyGuildCardMenu_releaseMenuObjects(arg0);
    (*(s32 (**)(u8 *, s32 *, s32))((*(u8 **)arg0) + 0x98))(arg0, findItemById_00a2df8c(arg0, 0x19), 1);
    *(s8 *)(arg0 + 0x240) = 0;
}
