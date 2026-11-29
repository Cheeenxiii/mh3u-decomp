/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_001a2374(s32 arg0, s32 arg1, s32 arg2, s32 arg3, f32 farg0);
u8 * func_001a295c(s32 arg0, s32 arg1);
int func_00a39890(void *this);
s32 init_001a28f0(s32 arg0);
s32 sUnit_addBottom(s32, s32, s32, s32, s32);
extern P(u8) data_00c42554;
extern s32 data_00c464f8;
extern s32 data_00ca898c;

typedef s32 VFn21(void **);
void func_0015f0e4(s32 arg0, void **arg1, s32 arg2, s32 arg3, f32 farg0) {
    s32 var_r6;
    u8 *temp_r0;

    if ((VCALL(arg1, 0x21, VFn21)(arg1) == LD(u8, data_00c42554, 0xEE)) && ((*(&data_00c464f8 + (arg2 * 0xC)) == 0) || (func_00a39890(arg1) != 0))) {
        temp_r0 = func_001a295c(0xC8, 0x10);
        if (temp_r0 == NULL) {
            var_r6 = 0;
        } else {
            var_r6 = init_001a28f0((s32) temp_r0);
        }
        func_001a2374(var_r6, (s32) arg1, arg2, arg3, farg0);
        sUnit_addBottom(data_00ca898c, 0xD, var_r6, 0, 0);
    }
}
