/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void func_00388678(u8 *arg0, s32 arg1);

void clearEntries_00532b28(u8 *arg0, s32 arg1) {
    s32 temp_r0;
    u32 var_r4;

    var_r4 = 0;
    if ((u32) (*(u32 *)((u8 *)(arg0) + 0x58)) > 0U) {
        do {
            if ((arg1 < 0) || (arg1 == var_r4)) {
                temp_r0 = *((s32 *)((u8 *)(*(s32 *)((u8 *)(arg0) + 0x64))) + (var_r4 * 4));
                if (temp_r0 != 0) {
                    func_00388678((u8 *)temp_r0, 0);
                }
            }
            var_r4 += 1;
        } while ((u32) (*(u32 *)((u8 *)(arg0) + 0x58)) > var_r4);
    }
}
