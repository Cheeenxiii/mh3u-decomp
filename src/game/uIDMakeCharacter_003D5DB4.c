#include "types.h"

s32 func_003d7224(s32, s32, s32);
extern s32 data_00c43360;

void uIDMakeCharacter_updateCharacterFlags(s32 arg0) {
    s32 var_r4;
    s32 temp_r6;
    s32 *temp_r0;

    var_r4 = 0;
    temp_r6 = data_00c43360 + 0x18;
    do {
        if (!((*(s32 *)((u8 *)((temp_r6 + (var_r4 * 4))) + 0x7000 + 0x3E8)) & 0xFF)) {
            (*(s32 *)((u8 *)(arg0 + (var_r4 * 4)) + 0x608)) = 0;
        } else {
            (*(s32 *)((u8 *)(arg0 + (var_r4 * 4)) + 0x608)) = 1;
        }
        func_003d7224(arg0, var_r4, (*(s32 *)((u8 *)(arg0 + (var_r4 * 4)) + 0x608)));
        var_r4 += 1;
    } while (var_r4 < 2);
}
