/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

s32 func_001a9cb4(s32 arg0);
u8 * func_001a9d28(s32 arg0, s32 arg1);
void setTransform(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
s32 sUnit_addBottom(s32, s32, s32, s32, s32);
extern P(u8) data_00c42554;
extern s32 data_00ca898c;

void func_00162cc4(s32 arg0, u8 *arg1, s32 arg2, s32 arg3) {
    s32 var_r6;
    u8 *temp_r0;

    if ((LD(u8, arg1, 0xE3B) == LD(u8, data_00c42554, 0xEE)) && (arg2 != 7)) {
        temp_r0 = func_001a9d28(0x118, 0x10);
        if (temp_r0 == NULL) {
            var_r6 = 0;
        } else {
            var_r6 = func_001a9cb4((s32) temp_r0);
        }
        setTransform(var_r6, (s32) arg1, arg2, arg3);
        sUnit_addBottom(data_00ca898c, 0xD, var_r6, 0, 0);
    }
}
