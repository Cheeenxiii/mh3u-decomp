/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void uConstraint_vf22(u8 *self, s32 arg1);
typedef s32 VFn6(u8 **, s32);
void uCnsGroup_vf22(u8 *self, s32 arg1) {
    u32 var_r4;
    u8 **temp_r0;

    uConstraint_vf22(self, arg1);
    var_r4 = 0;
    if ((u32) (LD(u32, self, 0x64)) > 0U) {
        do {
            temp_r0 = (u8 **)(*(s32 *)(LD(s32, self, 0x68) + (var_r4 * 4)));
            VCALL(temp_r0, 0x6, VFn6)(temp_r0, arg1 + 1);
            var_r4 += 1;
        } while ((u32) (LD(u32, self, 0x64)) > var_r4);
    }
}
