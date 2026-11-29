#include "types.h"
#include "ptr.h"

extern s32 data_00ca8910;

s32 aAppAreaBase_getAreaParam(u8 *arg0) {
    s32 var_r0;

    var_r0 = LD(s32, arg0, 0x18);
    if (var_r0 != 0) {
        var_r0 = LD(s32, data_00ca8910 + (var_r0 * 4) + 0x3800, 0x1C);
    }
    return var_r0;
}
