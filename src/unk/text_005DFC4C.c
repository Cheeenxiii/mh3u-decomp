#include "types.h"
#include "ptr.h"

u8 func_0058e194(u8 *);
u16 isValidItemId(s32, u16);
extern P(u8) data_00c3b978;

u16 func_005dfc4c(s32 arg0, u8 *arg1) {
    u16 var_r0;

    var_r0 = *(u16 *)arg1;
    if (var_r0 != 0) {
        if (func_0058e194(data_00c3b978) == 0) {
            if (isValidItemId(arg0, *(u16 *)(arg1 + 2)) == 0) {
                return 0;
            }
        } else {
            if (isValidItemId(arg0, *(u16 *)(arg1 + 4)) == 0) {
                return 0;
            }
        }
        var_r0 = 1;
    }
    return var_r0;
}
