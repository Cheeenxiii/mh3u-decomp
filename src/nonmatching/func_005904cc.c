/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

s32 func_00634168(u8 *self, u8 *arg1, s32);
extern P(u8) data_00c409d0;

void func_005904cc(s32 arg0, s32 arg1) {
    s8 var_r0;

    if (func_00634168(data_00c409d0, NULL, arg0) != 0) {
        if (arg1 == 0) {
            var_r0 = 6;
        } else {
            var_r0 = 4;
        }
        LD(s8, arg0 + 0x138, 0x37) = var_r0;
    }
}
