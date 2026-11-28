#include "types.h"

s32 func_003050d8(s32);
s32 func_00308b20(s32);
extern s32 data_00c406c0;

void uIDStudioInfo_vf59(s32 arg0) {
    u8 temp_r0;
    u8 *p;

    p = (u8 *)data_00c406c0;
    p = p + 0x8000 + 0xF10;
    temp_r0 = p[1];
    if ((temp_r0 != 0) && (temp_r0 == 1)) {
        func_003050d8(arg0);
    }
    func_00308b20(arg0);
}
