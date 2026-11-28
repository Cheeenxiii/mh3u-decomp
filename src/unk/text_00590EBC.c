#include "types.h"

s32 func_002e2694(s32);
s32 func_002e9dc0(s32);
s32 func_004155f8(s32);
extern s32 data_00c179a8;
extern s32 data_00c179d0;
extern s32 data_00c17a08;

s32 func_00590ebc(void) {
    s32 var_r0;

    func_004155f8(data_00c17a08);
    var_r0 = func_002e9dc0(data_00c179d0);
    if (var_r0 != 0) {
        var_r0 = func_002e2694(data_00c179a8);
        if (var_r0 != 0) {
            var_r0 = 1;
        }
    }
    return var_r0;
}
