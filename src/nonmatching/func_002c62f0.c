/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

u8 * findNode(u8 *arg0, u8 *arg1);
extern u8 data_00d60c60;
extern u8 func_002c6320;

void func_002c62f0(u8 *arg0, s32 *arg1) {
    s32 temp_r0;
    u8 *temp_r0_2;
    u8 *var_r0;

    temp_r0 = *arg1;
    if (temp_r0 != 0) {
        var_r0 = (u8 *) (temp_r0 + 8);
    } else {
        var_r0 = &func_002c6320;
    }
    temp_r0_2 = findNode(var_r0, &data_00d60c60);
    if (LDP(u8, arg0, 4) != temp_r0_2) {
        LDP(u8, arg0, 4) = temp_r0_2;
    }
}
