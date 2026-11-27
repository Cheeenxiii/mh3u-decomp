#include "types.h"

s32 func_00102cd4(s32 **);
s32 func_0053fc54(s32 **);
extern s32 data_00b63368;

void func_0053fd7c(s32 **arg0) {
    *arg0 = &data_00b63368;
    func_0053fc54(arg0);
    func_00102cd4(arg0);
}
