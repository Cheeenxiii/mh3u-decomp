/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 uID_vf54(u8 *);

void uIDLobbyShoCha3_vf54(u8 *arg0) {
    s32 var_r4;
    u8 *temp_r0;
    u8 *temp_r0_2;
    s32 (*temp_fp)();

    var_r4 = 0;
    do {
        temp_r0 = (*(u8 **)((u8 *)((arg0 + (var_r4 * 4))) + 0x1EC));
        if (temp_r0 != NULL) {
            temp_fp = (s32 (*)())(*(u32 *)(temp_r0 + 0x5C));
            temp_fp(*(u32 *)temp_r0);
        }
        var_r4 += 1;
    } while (var_r4 < 6);
    temp_r0_2 = (*(u8 **)((u8 *)(arg0) + 0x210));
    if (temp_r0_2 != NULL) {
        temp_fp = (s32 (*)())(*(u32 *)(temp_r0_2 + 0x5C));
        temp_fp(*(u32 *)temp_r0_2);
    }
    uID_vf54(arg0);
}
