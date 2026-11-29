#include "types.h"
#include "ptr.h"

s32 func_00387f90(s32, s32);

typedef s32 VFn36(void *);
void release_00419928(u8 *arg0) {
    s32 temp_r0_2;
    s32 var_r4;
    void **temp_r0;

    temp_r0 = LDP(void *, arg0, 0x200);
    if (temp_r0 != NULL) {
        VCALL(temp_r0, 0x36, VFn36)(temp_r0);
    }
    var_r4 = 0;
    do {
        temp_r0_2 = LD(s32, arg0 + (var_r4 * 4), 0x208);
        if (temp_r0_2 != 0) {
            func_00387f90(temp_r0_2, 0);
        }
        var_r4 += 1;
    } while (var_r4 < 8);
}
