#include "types.h"

s32 func_005ede38(s32);
s32 func_008afc28(s32, s32);
s32 func_009031c4(s32);
s32 func_00a39894();
extern s32 data_00c406c0;

void func_008cd738(s32 arg0) {
    if ((func_00a39894() == 0) || (func_005ede38(data_00c406c0) != 0)) {
        func_009031c4(arg0);
        return;
    }
    func_008afc28(arg0, 0);
}
