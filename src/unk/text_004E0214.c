#include "types.h"

s32 func_004e2914();
extern void releaseTexture(void);
extern void func_00a44074(void);

void func_004e0214(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    func_004e2914(arg0 + 8, arg1, arg2, arg3, /* extra? */ arg4);
}

void func_004e022c(void)
{
    releaseTexture();
    func_00a44074();
}
