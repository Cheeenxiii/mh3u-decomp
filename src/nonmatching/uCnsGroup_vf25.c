/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

s32 uCnsHoming_clearTarget(u8 *arg0);
typedef s32 VFn8(u8 **, s32);
void uCnsGroup_vf25(u8 *self) {
    u32 var_r4;
    u8 **temp_r0;

    var_r4 = 0;
    if ((u32) (LD(u32, self, 0x64)) > 0U) {
        do {
            temp_r0 = (u8 **)(*(s32 *)(LD(s32, self, 0x68) + (var_r4 * 4)));
            VCALL(temp_r0, 0x8, VFn8)(temp_r0, 0);
            var_r4 += 1;
        } while ((u32) (LD(u32, self, 0x64)) > var_r4);
    }
    uCnsHoming_clearTarget(self);
}
