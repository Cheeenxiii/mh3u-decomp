/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

s32 *findItemById_00a2df8c(u8 *arg0, s32 arg1) {
    s32 *var_r0;
    u32 var_r2;
    u8 *temp_r0;
    u8 *temp_r3;

    temp_r0 = LDP(void, arg0, 0xF0);
    if (temp_r0 != NULL) {
        temp_r3 = LDP(void, temp_r0, 0x60);
        var_r2 = 0;
        var_r0 = LDP(s32, temp_r3, 0xB8);
loop_2:
        if ((u32) (LD(u32, temp_r3, 0x48)) > var_r2) {
            if (*var_r0 != arg1) {
                var_r0 += 4;
                var_r2 += 1;
                goto loop_2;
            }
            return var_r0;
        }
        return NULL;
    }
    return NULL;
}
