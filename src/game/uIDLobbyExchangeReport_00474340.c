#include "types.h"

void setText_00535bec(s32 arg0, s32 arg1, s32 arg2);
void uIDLobbyExchangeReport_release(s32 arg0);
void uID_vf54(u8 *self);
void uIDLobbyExchangeReport_vf54(u8 *self) {
    s32 var_r4;
    u32 var_r4_2;
    void **temp_r0;

    if ((*(s32 *)((u8 *)(self) + 4)) & 0x4000) {
        uIDLobbyExchangeReport_release((s32) self);
        var_r4 = 0;
        do {
            temp_r0 = (*(void ***)((u8 *)((self + (var_r4 * 4))) + 0x204));
            if (temp_r0 != NULL) {
                (*(s32 (**)(void *))((u8 *)(*temp_r0) + 0xD8))(temp_r0);
            }
            var_r4 += 1;
        } while (var_r4 < 2);
        var_r4_2 = 0;
        do {
            setText_00535bec((s32) self, (*(s32 *)((u8 *)((self + (var_r4_2 * 4))) + 0x21C)), 0);
            var_r4_2 += 1;
        } while (var_r4_2 < 0x2DU);
    }
    uID_vf54(self);
}
