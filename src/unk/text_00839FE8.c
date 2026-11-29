#include "types.h"
#include "ptr.h"

typedef s32 VFn4C(void **, s32);
s32 func_00839fe8(void **arg0, s32 arg1) {
    return VCALL(arg0, 0x4C, VFn4C)(arg0, arg1);
}
