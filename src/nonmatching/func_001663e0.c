/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_001dcc30(u8 *arg0, s32 arg1, s32 arg2, s32 arg3);
u8 * func_001dcd44(s32 arg0, s32 arg1);
s32 init_001dccac(s32 arg0);
s32 sUnit_addBottom(s32, s32, u8 *, s32, s32);
extern P(u8) data_00c42554;
extern s32 data_00ca898c;

void func_001663e0(s32 arg0, u8 *arg1, s32 arg2, s32 arg3) {
    s32 var_r5;
    u8 *temp_r0;

    if (LD(u8, arg1, 0xE3B) == LD(u8, data_00c42554, 0xEE)) {
        temp_r0 = func_001dcd44(0xE0, 0x10);
        if (temp_r0 == NULL) {
            var_r5 = 0;
        } else {
            var_r5 = init_001dccac((s32) temp_r0);
        }
        func_001dcc30((u8 *) var_r5, (s32) arg1, arg2, arg3);
        sUnit_addBottom(data_00ca898c, 0xD, (u8 *) var_r5, 0, 0);
    }
}
