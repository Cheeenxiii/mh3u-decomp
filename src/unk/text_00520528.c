#include "types.h"
#include "ptr.h"

s32 func_00520528(u8 *arg0, u32 arg1) {
    s32 var_hi;
    u32 temp_r2;

    temp_r2 = LD(u32, arg0, 0x3C);
    var_hi = temp_r2 > 0U;
    if (temp_r2 != 0) {
        var_hi = (u32) (LD(u32, arg0, 0x38)) > arg1;
    }
    if (var_hi) {
        return temp_r2 + (arg1 * 0x1C);
    }
    return 0;
}

void func_00520548(void) {

}

s32 func_0052054c(u8 *arg0) {
    return (LD(s32, arg0, 0x38));
}

void func_00520554(void)
{
}
