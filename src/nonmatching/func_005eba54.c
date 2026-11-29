/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

u8 * func_00893008(u8 *self, s32 arg1, s32 arg2);
extern P(u8) data_00c40738;

s64 func_005eba54(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    u8 *temp_r0;

    temp_r0 = func_00893008(data_00c40738, arg1, arg2);
    if ((temp_r0 != NULL) && (arg3 & ~LD(u8, temp_r0, 6))) {
        return 0;
    }
    return 1;
}
