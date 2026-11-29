#include "types.h"

void uID_vf54(u8 *self);
void uIDLobbyShoCha3_vf54(u8 *self) {
    s32 var_r4;
    void **temp_r0;
    void **temp_r0_2;

    var_r4 = 0;
    do {
        temp_r0 = (*(void ***)((u8 *)((self + (var_r4 * 4))) + 0x1EC));
        if (temp_r0 != NULL) {
            (*(s32 (**)(void *))((u8 *)(*temp_r0) + 0x5C))(temp_r0);
        }
        var_r4 += 1;
    } while (var_r4 < 6);
    temp_r0_2 = (*(void ***)((u8 *)(self) + 0x210));
    if (temp_r0_2 != NULL) {
        (*(s32 (**)(void *))((u8 *)(*temp_r0_2) + 0x5C))(temp_r0_2);
    }
    uID_vf54(self);
}
