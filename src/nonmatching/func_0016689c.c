/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void eft019_set_mazule();
u8 * func_001c0688(u8 *self);
u8 * func_001c0700(s32 arg0, s32 arg1);
s32 sUnit_addBottom(s32, s32, s32, s32, s32);
extern P(u8) data_00c42554;
extern s32 data_00ca898c;

void func_0016689c(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    f32 temp_s16;
    f32 temp_s17;
    u8 *temp_r0;
    u8 *var_r5;

    temp_s16 = LD(f32, &arg4, 0);
    temp_s17 = LD(f32, &arg4, 4);
    if (LD(u8, data_00c42554, 0xEE) == arg3) {
        temp_r0 = func_001c0700(0x128, 0x10);
        if (temp_r0 == NULL) {
            var_r5 = NULL;
        } else {
            var_r5 = func_001c0688(temp_r0);
        }
        eft019_set_mazule((s32) var_r5, arg1, arg2, arg3, temp_s16, temp_s17);
        sUnit_addBottom(data_00ca898c, 0xD, (s32) var_r5, 0, 0);
    }
}
