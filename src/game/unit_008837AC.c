#include "types.h"

s32 func_00102cd4(s32 **);
s32 func_004ed90c();
extern s32 data_00b67f2c;
extern s32 data_00c9f3a0;

void func_008837ac(s32 **arg0) {
    *arg0 = &data_00b67f2c;
    func_004ed90c();
    data_00c9f3a0 = 0;
    func_00102cd4(arg0);
}
