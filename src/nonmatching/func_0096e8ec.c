/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

s64 func_005021d8(u8 *arg0, s32 arg1);

extern void releaseResources_0096e970(u8 *self);
typedef s32 VFn5(u8 *);
void func_0096e8ec(u8 *self) {
    s32 *pf1;
    u32 var_r4;
    u8 *temp_r0_2;
    u8 temp_r0;

    temp_r0 = LD(u8, self, 4);
    if ((temp_r0 != 1) && (temp_r0 != 2) && (temp_r0 != 3)) {

    } else {
        LD(u8, self, 4) = 4U;
        var_r4 = 0;
        pf1 = (s32 *)((u8 *)(self) + 0x20C);
        if ((u32) ((*pf1) & 3) > 0U) {
            do {
                temp_r0_2 = LDP(u8, self + (var_r4 * 4), 0x204);
                if (temp_r0_2 != NULL) {
                    func_005021d8(temp_r0_2, 1);
                }
                var_r4 += 1;
            } while ((u32) ((*pf1) & 3) > var_r4);
        }
    }
    LD(u8, self, 4) = 0U;
    VCALL(self, 0x5, VFn5)(self);
    releaseResources_0096e970(self);
}
