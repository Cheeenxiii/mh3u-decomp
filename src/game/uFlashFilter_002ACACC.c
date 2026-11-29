#include "types.h"
#include "ptr.h"

s32 func_002ac180();
s32 func_002ac704();
u8 func_008858f8(u8 *arg0);
extern s32 data_00c39f90;

void uFlashFilter_vf12(u8 *arg0, s32 arg1) {
    s32 temp_r0;

    if (func_008858f8((u8 *)data_00c39f90) == 0) {
        temp_r0 = *LDP(s32, arg0, 0x44);
        if (temp_r0 != 0) {
            if (temp_r0 != 2) {
                func_002ac180(arg0, arg1);
                return;
            }
            func_002ac704(arg0, arg1);
        }
    }
}
