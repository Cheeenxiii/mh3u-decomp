/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_0022d080(u8 *arg0);
s64 release_0022d104(u8 *arg0);
s32 func_0054d5a0(u8 *self, u32 arg1) {
    s32 var_r5;
    u8 *temp_r0;

    var_r5 = 0;
    func_0022d080(self);
    if (arg1 < 8U) {
        temp_r0 = self + (arg1 * 0xC);
        if ((LD(u8, temp_r0, 0x650) != 0) && (LD(u8, temp_r0, 0x651) != 0)) {
            var_r5 = 1;
        }
    }
    release_0022d104(self);
    return var_r5;
}
