/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_003b79ec(s32 arg0, u8 *arg1);
u8 * func_003b88e0(s32 arg0, s32 arg1);
s32 init_003b8844(s32 arg0);
s32 sUnit_addBottom(s32, s32, s32, s32, s32);
extern P(u8) data_00c42554;
extern s32 data_00ca898c;

void func_00166f68(s32 arg0, u8 *arg1) {
    s32 var_r5;
    u8 *temp_r0;

    if (LD(u8, arg1, 0xF) == LD(u8, data_00c42554, 0xEE)) {
        temp_r0 = func_003b88e0(0xF8, 0x10);
        if (temp_r0 == NULL) {
            var_r5 = 0;
        } else {
            var_r5 = init_003b8844((s32) temp_r0);
        }
        func_003b79ec(var_r5, arg1);
        sUnit_addBottom(data_00ca898c, 0xD, var_r5, 0, 0);
    }
}
