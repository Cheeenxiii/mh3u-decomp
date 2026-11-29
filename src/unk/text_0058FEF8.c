#include "types.h"
#include "ptr.h"

s32 func_00625828(s32);
extern s32 data_00c409d0;

s32 func_0058fef8(u8 *arg0) {
    s32 var_r0;

    var_r0 = func_00625828(data_00c409d0);
    if (LD(u8, arg0, 0x191) == 1) {
        return 0;
    }
    if (var_r0 != 0) {
        var_r0 = var_r0 + 0x8000 + 0x6F0;
    }
    return var_r0;
}
