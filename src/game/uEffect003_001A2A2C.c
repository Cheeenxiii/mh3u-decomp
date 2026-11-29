#include "types.h"
#include "game/uEffect003.h"

s32 func_00264100(s32, u8 *, s32);
s32 uEffectCore_vf9();

/* updateEffect */
void uEffect003_vf9(s32 arg0) {
    s32 temp_r1_2;
    u32 var_r4;
    void *temp_r0;
    void *temp_r1;

    uEffectCore_vf9();
    var_r4 = 0;
    do {
        temp_r0 = (void *)(arg0 + (var_r4 * 4));
        temp_r1 = *(void **)((u8 *)temp_r0 + 0xB0);
        if (temp_r1 != NULL) {
            temp_r1_2 = (*(s32 *)((u8 *)temp_r1 + 4)) & 7;
            if ((temp_r1_2 != 2) && (temp_r1_2 != 1)) {
                *(void **)((u8 *)temp_r0 + 0xB0) = NULL;
            }
        }
        func_00264100(arg0, *(u8 **)((u8 *)temp_r0 + 0xB0), 0);
        var_r4 += 1;
    } while (var_r4 < 3U);
}
