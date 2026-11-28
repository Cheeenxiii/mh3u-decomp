/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_00154a70(s32, s32);
s32 func_0032b118(s32);

void func_003b8918(u8 *arg0, s32 arg1) {
    s32 temp_r0;
    u32 temp_r6;
    u32 var_r4;

    func_0032b118((s32)(arg0 + 0x30));
    temp_r6 = *(u32 *)(arg0 + 0x40);
    var_r4 = 0;
    if (temp_r6 > 0U) {
        do {
            if (*(u32 *)(arg0 + 0x40) > var_r4) {
                temp_r0 = *((s32 *)(*(u32 *)(arg0 + 0x4C)) + var_r4);
                if (temp_r0 != 0) {
                    func_00154a70(temp_r0, arg1);
                }
            }
            var_r4 += 1;
        } while (var_r4 < temp_r6);
    }
}
