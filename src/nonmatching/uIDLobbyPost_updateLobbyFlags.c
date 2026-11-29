/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "game/uIDLobbyPost.h"

s32 func_00535c4c(u8 *, s32, s32);
extern s32 data_00c41b30;

void uIDLobbyPost_updateLobbyFlags(u8 *arg0, s32 arg1) {
    s32 temp_r1;
    u8 temp_r0;
    s32 var_r2;
    s32 var_r2_2;
    s32 var_r2_3;

    temp_r1 = (*(s32 *)((u8 *)(arg0) + 0x224));
    temp_r0 = (*(u8 *)((u8 *)((*(s32 *)data_00c41b30) + 0x3014) + 0x66));
    if (arg1 == -1) {
        var_r2 = 0;
        goto block_6;
    }
    if (temp_r0 != 1) {
        if (temp_r0 != 2) {
            var_r2 = 1;
block_6:
            func_00535c4c(arg0, temp_r1, var_r2);
            var_r2_2 = 0;
            goto block_7;
        }
        func_00535c4c(arg0, temp_r1, 0);
        func_00535c4c(arg0, (*(s32 *)((u8 *)(arg0) + 0x228)), 0);
        var_r2_3 = 1;
    } else {
        func_00535c4c(arg0, temp_r1, 0);
        var_r2_2 = 1;
block_7:
        func_00535c4c(arg0, (*(s32 *)((u8 *)(arg0) + 0x228)), var_r2_2);
        var_r2_3 = 0;
    }
    func_00535c4c(arg0, (*(s32 *)((u8 *)(arg0) + 0x22C)), var_r2_3);
}
