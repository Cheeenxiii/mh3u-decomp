/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

u8 * func_003c56f4(u8 *self);
u8 * func_003c5738(s32 arg0, s32 arg1);
s64 func_00528870();
s32 sUnit_addBottom(s32, s32, u8 *, s32, s32);
extern s32 data_00ca898c;

typedef s32 VFnA(u8 *, s32, s32);
void sID_IDStartMenu_vf8(u8 *self, u8 *arg1, s32 arg2, s32 arg3, s32 arg4) {
    u8 *var_r0;

    LD(s32, self, 4) = arg4;
    func_00528870(self, arg1, /* s64+0x0 */ arg2, /* s64+0x4 */ arg3);
    VCALL(self, 0xA, VFnA)(self, 1, 0);
    var_r0 = func_003c5738(0x30, 0x10);
    if (var_r0 != NULL) {
        var_r0 = func_003c56f4(var_r0);
    }
    sUnit_addBottom(data_00ca898c, 0x11, var_r0, arg2, arg3);
}
