/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 uID_vf54(s32);

void uIDLobbyShoCha4_vf54(s32 arg0) {
    s32 var_r4;
    void **temp_r0;

    var_r4 = 0;
    do {
        temp_r0 = (*(void ***)((u8 *)((arg0 + (var_r4 * 4))) + 0x1E8));
        if (temp_r0 != NULL) {
            (*(s32 (**)())((u8 *)(*temp_r0) + 0x5C))();
        }
        var_r4 += 1;
    } while (var_r4 < 0x12);
    uID_vf54(arg0);
}
