/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 MtFile_read_005ab394();

s32 MtFile_vf11(u8 *arg0) {
    s32 var_r0;

    if (((*(s32 *)((u8 *)(arg0) + 0x11C)) == 0) || (var_r0 = MtFile_read_005ab394(), (var_r0 < 0))) {
        var_r0 = 0;
    }
    return var_r0;
}
