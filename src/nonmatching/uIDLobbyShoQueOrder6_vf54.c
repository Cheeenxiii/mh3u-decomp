/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 uID_vf54(s32);

void uIDLobbyShoQueOrder6_vf54(s32 arg0) {
    s32 var_r4;
    void **temp_r0;

    var_r4 = 0;
    do {
        temp_r0 = (*(void ***)((u8 *)((arg0 + (var_r4 * 4))) + 0x1EC));
        if (temp_r0 != NULL) {
            (*(s32 (**)())((u8 *)(*temp_r0) + 0x58))();
        }
        var_r4 += 1;
    } while (var_r4 < 0xE);
    uID_vf54(arg0);
}
