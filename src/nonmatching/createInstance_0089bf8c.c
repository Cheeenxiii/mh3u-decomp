/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

u8 * func_0032e374(u8 *self);
void func_0089b168(s32 arg0);
f32 rGUI_zeroMemory(s32 arg0, s32 arg1);
extern s32 data_00b68060;
extern P(void *) data_00c406a0;
extern P(u8) data_00c41b30;

typedef s32 VFn24(void **, s32, s32);
u8 *createInstance_0089bf8c(u8 *arg0) {
    u8 *temp_r0;

    temp_r0 = func_0032e374(arg0);
    LDP(s32, temp_r0, 0) = &data_00b68060;
    LD(s32, temp_r0, 0x36CC) = 0;
    LD(s8, temp_r0, 0x10) = 1;
    data_00c41b30 = temp_r0;
    rGUI_zeroMemory((s32) (temp_r0 + 0x14), 0x3600);
    VCALL(data_00c406a0, 0x24, VFn24)(data_00c406a0, 1, 5);
    func_0089b168((s32) temp_r0);
    return temp_r0;
}
