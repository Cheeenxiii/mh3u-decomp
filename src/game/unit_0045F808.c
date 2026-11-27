#include "types.h"

s32 func_005375f0(s32 **);
s32 func_00594110(s32);
extern s32 data_00b60128;
extern s32 data_00c40728;

void func_0045f808(s32 **arg0) {
    *arg0 = &data_00b60128;
    func_00594110(data_00c40728);
    func_005375f0(arg0);
}
