/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void func_009c8dc0(s32 arg0, u8 *arg1, s32 arg2);
s32 func_009c8f48(void);
u8 * func_009c8ffc(s32 arg0, s32 arg1, s32);
s32 sUnit_addBottom(s32, s32, s32, s32, s32);
extern s32 data_00ca898c;

void createLogMessage(s32 arg0, u8 *arg1, s32 arg2) {
    s32 var_r4;

    if (func_009c8ffc(0x468, 0x10, var_r4) == NULL) {
        var_r4 = 0;
    } else {
        var_r4 = func_009c8f48();
    }
    func_009c8dc0(var_r4, arg1, arg2);
    sUnit_addBottom(data_00ca898c, 0xB, var_r4, 0, 0);
}
