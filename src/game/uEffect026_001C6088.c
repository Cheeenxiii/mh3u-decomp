#include "types.h"
#include "ptr.h"

s32 func_003cf0d0();

void uEffect026_vf18(u8 *arg0) {
    s32 var_r4;

    var_r4 = 0;
    if ((s32) *LDP(s32, arg0, 0x100) > 0) {
        do {
            if (*(LDP(s32, arg0, 0x100) + (var_r4 + 1)) != 0) {
                func_003cf0d0();
            }
            var_r4 += 1;
        } while ((s32) *LDP(s32, arg0, 0x100) > var_r4);
    }
}
