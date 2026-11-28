/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void func_0097e030(s32 arg0);

void uEffect010_vf18(u8 *arg0) {
    s32 var_r4;
    u8 *temp_r6;

    var_r4 = 0;
    if ((s32) *(*(s32 **)((u8 *)(arg0) + 0xD8)) > 0) {
        do {
            temp_r6 = (u8 *)*((*(s32 **)((u8 *)(arg0) + 0xD8)) + (var_r4 + 1));
            if ((temp_r6 != NULL) && ((*(s32 *)((u8 *)(temp_r6) + 0xF4)) != 0)) {
                func_0097e030(*(s32 *)((u8 *)(temp_r6) + 0xF4));
                (*(s32 *)((u8 *)(temp_r6) + 0xF4)) = 0;
            }
            var_r4 += 1;
        } while ((s32) *(*(s32 **)((u8 *)(arg0) + 0xD8)) > var_r4);
    }
}
