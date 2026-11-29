#include "types.h"
#include "ptr.h"

typedef s32 VFn3(void **, s32);
void func_0015cf54(s32 arg0, void **arg1, s32 arg2_in, s32 arg3) { s32 arg2 = arg2_in;
    VCALL(arg1, 0x3, VFn3)(arg1, arg2);
    VCALL(arg1, 0x3, VFn3)(arg1, arg3);
}
