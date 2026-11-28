/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_00973478(s32, s32);
extern s32 data_00ca8950;

void func_0094bbd8(u8 *arg0, s32 arg2) {
    s32 temp_r5;
    s32 var_r4;
    void **temp_r0;

    func_00973478(data_00ca8950, arg2);
    temp_r5 = (*(s32 *)((u8 *)(arg0) + 4));
    var_r4 = 0;
    do {
        temp_r0 = (*(void ***)((u8 *)((temp_r5 + (var_r4 * 4))) + 0x874));
        if (temp_r0 != NULL) {
            (*(s32 (**)(void **, s32, s32))((u8 *)(*temp_r0) + 0x18))(temp_r0, 0, arg2);
        }
        var_r4 += 1;
    } while (var_r4 < 0x10);
}
