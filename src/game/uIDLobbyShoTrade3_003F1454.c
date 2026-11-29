#include "types.h"

void uID_vf54(u8 *self);
void uIDLobbyShoTrade3_vf54(u8 *self) {
    s32 var_r4;
    s32 var_r4_2;
    void **temp_r0;
    void **temp_r0_2;

    var_r4 = 0;
    do {
        temp_r0 = (*(void ***)((u8 *)((self + (var_r4 * 4))) + 0x1E8));
        if (temp_r0 != NULL) {
            (*(s32 (**)(void *))((u8 *)(*temp_r0) + 0x58))(temp_r0);
        }
        var_r4 += 1;
    } while (var_r4 < 5);
    var_r4_2 = 0;
    do {
        temp_r0_2 = (*(void ***)((u8 *)((self + (var_r4_2 * 4))) + 0x214));
        if (temp_r0_2 != NULL) {
            (*(s32 (**)(void *))((u8 *)(*temp_r0_2) + 0x5C))(temp_r0_2);
        }
        var_r4_2 += 1;
    } while (var_r4_2 < 8);
    uID_vf54(self);
}
