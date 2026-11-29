/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

s32 func_0025ecd4(void);
u8 * func_0025eee4(s32 arg0, s32 arg1);
s32 func_00265ba0(void);
u8 * func_00265c1c(s32 arg0, s32 arg1);
u8 * func_002accf4(s32 arg0, s32 arg1);
s32 initialize(void);
s32 sUnit_addBottom(s32, s32, u8 *, s32, s32);
extern s32 data_00ca898c;

void createBuffers(u8 *arg0) {
    u8 *var_r0;
    u8 *var_r0_2;
    u8 *var_r0_3;

    if (LDP(u8, arg0, 0x3EC) == NULL) {
        var_r0 = func_002accf4(0x48, 0x10);
        if (var_r0 != NULL) {
            var_r0 = (u8 *) initialize();
        }
        LDP(u8, arg0, 0x3EC) = var_r0;
        sUnit_addBottom(data_00ca898c, 0x10, var_r0, 0x10000000, 0);
    }
    if (LDP(u8, arg0, 0x3F0) == NULL) {
        var_r0_2 = func_0025eee4(0x88, 0x10);
        if (var_r0_2 != NULL) {
            var_r0_2 = (u8 *) func_0025ecd4();
        }
        LDP(u8, arg0, 0x3F0) = var_r0_2;
        sUnit_addBottom(data_00ca898c, 0x10, var_r0_2, 0x10000000, 0);
    }
    if (LDP(u8, arg0, 0x3F4) == NULL) {
        var_r0_3 = func_00265c1c(0x90, 0x10);
        if (var_r0_3 != NULL) {
            var_r0_3 = (u8 *) func_00265ba0();
        }
        LDP(u8, arg0, 0x3F4) = var_r0_3;
        sUnit_addBottom(data_00ca898c, 0x10, var_r0_3, 0x10000000, 0);
    }
}
