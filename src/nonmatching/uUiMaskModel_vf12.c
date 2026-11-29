/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

u8 * func_00194c68(u8 *self, s32 arg1);
void uBaseModel_vf12(u8 *self, s32 arg1);
extern s32 data_00d693e8;

typedef s32 VFn8(u8 *, s32 *);
void uUiMaskModel_vf12(u8 *self, s32 arg1) {
    s32 var_r4;
    u8 *temp_r0;

    var_r4 = 0;
    if ((u32) (LD(u32, self, 0xF8)) > 0U) {
        do {
            temp_r0 = func_00194c68(self, var_r4);
            VCALL(temp_r0, 0x8, VFn8)(temp_r0, &data_00d693e8);
            var_r4 += 1;
        } while ((u32) (LD(u32, self, 0xF8)) > (u32) var_r4);
    }
    uBaseModel_vf12(self, arg1);
}
