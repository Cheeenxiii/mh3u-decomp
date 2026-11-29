/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

s32 func_00323098(u8 *self, s32 arg1, s32 arg2);
extern s32 data_00b04b74;

u8 *func_0061d610(u8 *arg0, void **arg1, s32 arg2) {
    s32 *var_r1;
    s32 var_r2;
    u8 *var_r0;
    u8 *temp_r0;

    var_r0 = arg0;
    if (var_r0 != NULL) {
        LD(s32, var_r0, 0xE4) = 0;
        temp_r0 = *arg1;
        if (temp_r0 != NULL) {
            var_r2 = LD(s32, temp_r0, 4);
            var_r1 = (s32 *) (temp_r0 + 8);
        } else {
            var_r1 = &data_00b04b74;
            var_r2 = 0;
        }
        func_00323098(var_r0, (s32) var_r1, var_r2);
        var_r0 = (u8 *)1;
    }
    return var_r0;
}
