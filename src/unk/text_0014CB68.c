#include "types.h"
#include "ptr.h"

typedef s32 VFn10(void **, s32);
s32 func_0014cb68(void **arg0, s32 arg1) {
    return VCALL(arg0, 0x10, VFn10)(arg0, arg1);
}
