/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_00388678(u8 *arg0, s32 arg1);
void clearEntries_00532b28(u8 *arg0, s32 arg1) {
    u32 var_r4;
    u8 *temp_r0;

    var_r4 = 0;
    if ((u32) (LD(u32, arg0, 0x58)) > 0U) {
        do {
            if ((arg1 < 0) || (arg1 == var_r4)) {
                temp_r0 = (u8 *)(*(s32 *)(LD(s32, arg0, 0x64) + (var_r4 * 4)));
                if (temp_r0 != NULL) {
                    func_00388678(temp_r0, 0);
                }
            }
            var_r4 += 1;
        } while ((u32) (LD(u32, arg0, 0x58)) > var_r4);
    }
}
