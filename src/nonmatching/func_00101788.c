/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern s32 data_00ca87c8;
extern s32 data_00ca8908;

void func_00101788(void) {
    s32 var_r1;

    var_r1 = data_00ca8908;
    (*(s32 *)((u8 *)(&data_00ca87c8) + 0x14)) = var_r1;
    if (var_r1 != 0) {
        (*(s32 *)((u8 *)(&data_00ca87c8) + 0x18)) = 0;
        (*(s32 *)((u8 *)(&data_00ca87c8) + 0x14)) = 0;
        var_r1 = 0;
loop_2:
        if (var_r1 < 0) {
            var_r1 += 1;
            goto loop_2;
        }
    }
}
