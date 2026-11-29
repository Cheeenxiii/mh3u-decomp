/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

u8 * MtDTI_allocator(u8 *arg0);
extern P(u8) data_00ca8798;
extern u8 uMovie_DTI;

typedef s32 VFn8(u8 *, s32, s32);
s32 func_00867884(u8 *self) {
    u32 var_r4;
    u8 *var_r0;
    u8 *temp_r6;

    var_r4 = 0;
    do {
        temp_r6 = self + (var_r4 * 4);
        if (LD(s32, temp_r6, 0x13C) == 0) {
            var_r0 = data_00ca8798;
            if (var_r0 == NULL) {
                var_r0 = MtDTI_allocator(&uMovie_DTI);
            }
            LD(s32, temp_r6, 0x13C) = VCALL(var_r0, 0x8, VFn8)(var_r0, LD(s32, self, 0x148), 0x20);
        }
        var_r4 += 1;
    } while (var_r4 < 2U);
    return (LD(s32, self, 0x148));
}
