#include "types.h"

s32 updatePartsState(s32, s32);
s32 func_00480088(u8 *, s32);

void func_002bd714(u8 *arg0) {
    s32 var_r1;
    s32 temp_r0;
    s32 var_r4;

    var_r4 = 0;
    do {
        temp_r0 = (*(s32 *)((u8 *)((arg0 + (var_r4 * 4))) + 0x170DC));
        if (temp_r0 != 0) {
            updatePartsState(temp_r0, (*(s32 *)((u8 *)(arg0) + 0x294)));
        }
        var_r4 += 1;
    } while (var_r4 < 2);
    if ((*(s32 *)((u8 *)(arg0) + 0x294)) == 0) {
        var_r1 = 0x1A;
    } else {
        var_r1 = 0x1B;
    }
    func_00480088(arg0, var_r1);
}
