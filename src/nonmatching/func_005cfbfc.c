/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

f64 func_001051cc(u8 *arg0, u8 *arg1, s32);
s32 func_002e7434(u8 *arg0);

s32 func_00415b8c(s32, u8 *, s32, s32, s32, s32);
s32 rGUI_copyMemory(u8 *, u8 *, s32);
extern P(u8) data_00c179d0;
extern s32 data_00c17a08;
extern P(u8) data_00c3b978;
extern s32 data_00cc0298;

void func_005cfbfc(s32 arg0, s32 arg1, s32 arg2, u8 *arg3) {
    s32 var_r2;
    s32 temp_r6;
    u32 temp_r0;
    u8 *temp_r1;

    if (func_002e7434(data_00c179d0) != 0) {
        temp_r0 = arg2 - 0x1F;
        temp_r1 = (u8 *) (&data_00cc0298 + (LD(u8, data_00c3b978, 0xEB) * 0xE00));
        switch (temp_r0) {
        default:
            break;
        case 0:
        case 2:
        case 4:
            temp_r6 = LD(s32, arg3, 0x3FC);
            func_001051cc(arg3 + 0x3F0, temp_r1 + 0x55D00 + 0xE, data_00c17a08);
            if (temp_r6 != 3) {
                var_r2 = 0x3CC;
            } else {
                var_r2 = 0x29C;
            }
            rGUI_copyMemory(arg3 + 0x24, temp_r1 + 0x55C00 + (temp_r6 * 0x3CC), var_r2);
            func_00415b8c(data_00c17a08, arg3, 0x400, arg1, 0x10, 6);
            break;
        case 1:
        case 3:
            return;
        }
    }
}
