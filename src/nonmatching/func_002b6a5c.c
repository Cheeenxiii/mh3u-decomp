/* Not matching yet: equivalent code, a few instructions differ. */
#include "game/uIDLobbyPost.h"

s32 func_002b5d68(u8 *, s32);
s32 func_00535c4c(u8 *, s32, s32);
s32 func_0089a958(s32, u8 *);
s32 getElementColor(s32, s32, s32, s32, s32);
extern s32 data_00c40728;
extern s32 data_00c41b30;

/* name: updateLobbyPost */
void func_002b6a5c(uIDLobbyPost *arg0, u8 *arg1, s32 arg2) {
    s32 var_r1;
    s32 var_r2;
    s32 var_r6;

    func_002b5d68((u8 *)arg0, 3);
    var_r6 = 0;

    for (;;) {
        if (arg1[2] == 3) {
            if (arg1[0x306F] == arg1[0x3072] - 1) {
                var_r1 = *(s32 *)((u8 *)arg0 + 0x230);
                var_r6 = 1;
                var_r2 = var_r6;
                break;
            }
        }

        var_r1 = *(s32 *)((u8 *)arg0 + 0x230);
        var_r2 = 0;
        break;
    }

    func_00535c4c((u8 *)arg0, var_r1, var_r2);
    getElementColor(data_00c40728,
                    func_0089a958(data_00c41b30, arg1) != 0,
                    var_r6, arg2, 0);
}
