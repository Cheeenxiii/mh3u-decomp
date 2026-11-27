#include "types.h"

s32 func_0019b6fc(s32 **);
s32 func_0088daa8(s32, s32 **);
extern s32 data_00b6a21c;
extern s32 data_00beb6d0;

void func_009bdc34(s32 **arg0) {
    *arg0 = &data_00b6a21c;
    func_0088daa8(data_00beb6d0, arg0);
    func_0019b6fc(arg0);
}
