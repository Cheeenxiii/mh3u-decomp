#include "types.h"

s32 func_00565098(s32 **);
s32 func_0063be7c(s32, s32 **);
extern s32 data_00b63484;
extern s32 data_00ca8984;

void func_009a02b4(s32 **arg0) {
    *arg0 = &data_00b63484;
    func_0063be7c(data_00ca8984, arg0);
    func_00565098(arg0);
}
