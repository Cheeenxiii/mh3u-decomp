#include "types.h"

s32 func_00973478(s32);
extern s32 data_00ca8950;

void func_0094bdc0(u8 *arg0, s32 arg1) {
    s32 temp_r5;
    s32 var_r4;
    s32 temp_r6;
    void **temp_r0;

    func_00973478(data_00ca8950);
    temp_r5 = (*(s32 *)((u8 *)(arg0) + 4));
    temp_r6 = arg1;
    var_r4 = 0;
    do {
        temp_r0 = (*(void ***)((u8 *)((temp_r5 + (var_r4 * 4))) + 0x874));
        if (temp_r0 != NULL) {
            (*(s32 (**)(void **, s32))((u8 *)(*temp_r0) + 0xC))(temp_r0, temp_r6);
        }
        var_r4 += 1;
    } while (var_r4 < 0x10);
}
