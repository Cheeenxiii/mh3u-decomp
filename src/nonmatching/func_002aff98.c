/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

s32 func_002e7434(u8 *arg0);
s32 func_00415bdc(s32 arg0);
s32 func_005d3c78(s32);
u8 * func_0087c540(s32 arg0, s32 arg1);
void setupTexts();
void uIDCockpitItem_setId(u8 *arg0, s32 arg1, s32 arg2);
extern P(u8) data_00c179c0;
extern P(u8) data_00c179d0;
extern s32 data_00c17a08;
extern P(void *) data_00c406a0;
extern s32 data_00c406c0;

typedef s32 VFn23(void **, s32, s32);
void func_002aff98(u8 *arg0) {
    s32 temp_r8;
    s32 var_r6;
    s32 var_r7;
    u8 *temp_r0;
    u8 *var_r4;

    var_r6 = 0;
    var_r7 = 0;
    var_r4 = NULL;
    if (LD(u8, data_00c406c0 + 0x4C00 + 0x118, 5) & 4) {
        var_r7 = VCALL(data_00c406a0, 0x23, VFn23)(data_00c406a0, 0x67, 0x103);
    }
    temp_r8 = VCALL(data_00c406a0, 0x23, VFn23)(data_00c406a0, 0x67, 0xAF);
    if (func_005d3c78(data_00c406c0) != 0) {
        var_r6 = VCALL(data_00c406a0, 0x23, VFn23)(data_00c406a0, 0x67, 0x102);
    }
    if ((func_002e7434(data_00c179d0) != 0) && (func_00415bdc(data_00c17a08) != 0) && (LD(u8, data_00c179c0, 0x1B66) != 0)) {
        var_r4 = func_0087c540(0x2E, 0x219);
    }
    temp_r0 = LDP(u8, arg0, 0x1EC);
    if (temp_r0 != NULL) {
        uIDCockpitItem_setId(temp_r0, 0, 1);
    }
    setupTexts(arg0, var_r6, temp_r8, var_r7, var_r4);
}
