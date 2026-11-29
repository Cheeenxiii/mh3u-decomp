/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_0013fe68(u8 *arg0, s32 arg1);
void func_003e5dac(u8 *self, s32 *arg1) {
    s32 temp_r1;
    s32 var_r1;

    temp_r1 = *arg1;
    if (temp_r1 != LD(s32, self, 0xBC)) {
        LD(s32, self, 0xBC) = temp_r1;
        var_r1 = temp_r1 & 0xFF000000;
        if (var_r1 != 0) {
            var_r1 = 1;
        }
        func_0013fe68(self, var_r1);
    }
}
