/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

s32 findEntryById_00628738(s32 arg0, s32 arg1, s32);
s32 func_0058e1e0(u8 *self, s32 arg1);
extern P(u8) data_00c3b978;
extern s32 data_00c409d0;

s32 func_00846590(u8 *arg0) {
    s32 temp_r0;
    u16 temp_r4;

    temp_r4 = LD(u16, arg0, 0x16);
    if (func_0058e1e0(data_00c3b978, 0) != 0) {

        return 0;
    }
    temp_r0 = findEntryById_00628738(data_00c409d0, (s32) temp_r4, temp_r0);
    if (temp_r0 != 0) {
        if ((s32) (LD(s16, temp_r0, 4)) > 0) {
            return 1;
        }

        return 0;
    }
    return 0;
}
