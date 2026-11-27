#include "types.h"

s32 func_00565098(s32 **);
s32 func_0063be7c(s32, s32 **);
extern s32 data_00b68428;
extern s32 data_00ca8984;

void func_008a3060(s32 **arg0) {
    *arg0 = &data_00b68428;
    func_0063be7c(data_00ca8984, arg0);
    func_00565098(arg0);
}
