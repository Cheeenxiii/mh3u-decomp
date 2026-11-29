/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_001c2e20(u8 *arg0, u8 *arg1, s32 arg2);
u8 * func_001c32e8(s32 arg0, s32 arg1);
s32 init_001c3288(s32 arg0);
s32 sUnit_addBottom(s32, s32, u8 *, s32, s32);
extern P(u8) data_00c42554;
extern s32 data_00ca898c;

void func_0015fd38(s32 arg0, u8 *arg1, s32 arg2) {
    s32 var_r5;
    u8 *temp_r0;

    if (LD(u8, data_00c42554, 0xEE) == arg2) {
        temp_r0 = func_001c32e8(0xC0, 0x10);
        if (temp_r0 == NULL) {
            var_r5 = 0;
        } else {
            var_r5 = init_001c3288((s32) temp_r0);
        }
        func_001c2e20((u8 *) var_r5, arg1, arg2);
        sUnit_addBottom(data_00ca898c, 0xD, (u8 *) var_r5, 0, 0);
    }
}
