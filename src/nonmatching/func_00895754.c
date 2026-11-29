/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

u8 * func_00893008(u8 *self, s32 arg1, s32 arg2);
u8 func_00895754(u8 *arg0, u8 *arg1) {
    u8 *var_r0;

    var_r0 = func_00893008(arg0, (s32) (LD(u8, arg1, 0)), (s32) (LD(u16, arg1, 2)));
    if (var_r0 != NULL) {
        var_r0 = (u8 *) (LD(u8, var_r0, 5));
    }
    return (u8) var_r0;
}
