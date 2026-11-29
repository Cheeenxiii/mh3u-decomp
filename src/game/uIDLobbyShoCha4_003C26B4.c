#include "types.h"
#include "ptr.h"

s32 uID_vf54(s32);

typedef s32 VFn17(void *);
void uIDLobbyShoCha4_vf54(s32 arg0) {
    s32 var_r4;
    void **temp_r0;

    var_r4 = 0;
    do {
        temp_r0 = LDP(void *, arg0 + (var_r4 * 4), 0x1E8);
        if (temp_r0 != NULL) {
            VCALL(temp_r0, 0x17, VFn17)(temp_r0);
        }
        var_r4 += 1;
    } while (var_r4 < 0x12);
    uID_vf54(arg0);
}
