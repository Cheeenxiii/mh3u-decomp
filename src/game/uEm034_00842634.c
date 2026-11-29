#include "types.h"
#include "ptr.h"

u8 *func_0084d3d0();

u8 *func_00842634(s32 arg0) {
    u8 *var_r0;

    var_r0 = func_0084d3d0();
    if (var_r0 != NULL) {
        var_r0 = LDP(void, var_r0, 0x24);
        if (var_r0 != NULL) {
            return var_r0 + (LD(u8, LDP(void, arg0 + 0x1800, 0x248), 0x2C0) * 0x10);
        }
    }
    return var_r0;
}
