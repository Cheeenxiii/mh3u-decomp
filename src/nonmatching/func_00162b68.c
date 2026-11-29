/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

u8 * func_001a4bd8(s32 arg0, s32 arg1);
s32 init_001a4b74(s32 arg0);
void setMoveTarget(u8 *arg0, u8 *arg1, s32 arg2, f32 farg0);
s32 sUnit_addBottom(s32, s32, u8 *, s32, s32);
extern s32 data_00ca898c;

void func_00162b68(s32 arg0, u8 *arg1, s32 arg2, f32 farg0) {
    s32 var_r4;
    u8 *temp_r0;

    temp_r0 = func_001a4bd8(0xC0, 0x10);
    if (temp_r0 == NULL) {
        var_r4 = 0;
    } else {
        var_r4 = init_001a4b74((s32) temp_r0);
    }
    setMoveTarget((u8 *) var_r4, arg1, arg2, farg0);
    sUnit_addBottom(data_00ca898c, 0xD, (u8 *) var_r4, 0x08000000, 0);
}
