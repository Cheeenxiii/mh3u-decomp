/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_009d0694();
s32 func_009d3b5c(void);
u8 * func_009d3bf0(s32 arg0, s32 arg1);
s32 sUnit_addBottom(s32, s32, u8 *, s32, s32);
extern s32 data_00ca898c;

u8 *func_0063f584(s32 arg0, u8 *arg1, u8 *arg2, u8 *arg3, s32 arg4) {
    f32 temp_s16;
    f32 temp_s17;
    s32 var_r4;

    temp_s16 = LD(f32, &arg4, 0);
    temp_s17 = LD(f32, &arg4, 4);
    if (func_009d3bf0(0x490, 0x10) == NULL) {
        var_r4 = 0;
    } else {
        var_r4 = func_009d3b5c();
    }
    func_009d0694((u8 *) var_r4, arg1, arg2, arg3, temp_s16, temp_s17);
    sUnit_addBottom(data_00ca898c, 0xB, (u8 *) var_r4, 0, 0);
    return (u8 *) var_r4;
}
