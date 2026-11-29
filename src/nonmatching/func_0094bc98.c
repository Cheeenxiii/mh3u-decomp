/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

typedef s32 VFn6(void **, s32, s32);
void func_0094bc98(u8 *self, s32 arg1, s32 arg2) {
    s32 temp_r5;
    s32 var_r4;
    void **temp_r0;

    temp_r5 = LD(s32, self, 4);
    var_r4 = 0;
    do {
        temp_r0 = LDP(void *, temp_r5 + (var_r4 * 4), 0x874);
        if (temp_r0 != NULL) {
            VCALL(temp_r0, 0x6, VFn6)(temp_r0, arg2, 0);
        }
        var_r4 += 1;
    } while (var_r4 < 0x10);
}
