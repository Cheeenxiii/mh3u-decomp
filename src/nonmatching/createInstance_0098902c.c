/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

u8 * func_0032e374(u8 *self);
f32 rGUI_zeroMemory(s32 arg0, s32 arg1);

extern s32 data_00b69a04;
extern P(u8) data_00c406f0;

void createInstance_0098902c(u8 *arg0) {
    u8 *temp_r0;

    temp_r0 = func_0032e374(arg0);
    LDP(s32, temp_r0, 0) = &data_00b69a04;
    LD(s8, temp_r0, 0x10) = 1;
    data_00c406f0 = temp_r0;
    rGUI_zeroMemory((s32) (temp_r0 + 0x14), 0x50);
}
