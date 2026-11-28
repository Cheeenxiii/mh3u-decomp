/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_00387f90(s32, s32);

void release_00419928(u8 *arg0) {
    s32 temp_r0_2;
    s32 var_r4;
    void **temp_r0;

    temp_r0 = (*(void ***)((u8 *)(arg0) + 0x200));
    if (temp_r0 != NULL) {
        (*(s32 (**)())((u8 *)(*temp_r0) + 0xD8))();
    }
    var_r4 = 0;
    do {
        temp_r0_2 = (*(s32 *)((u8 *)((arg0 + (var_r4 * 4))) + 0x208));
        if (temp_r0_2 != 0) {
            func_00387f90(temp_r0_2, 0);
        }
        var_r4 += 1;
    } while (var_r4 < 8);
}
