#include "types.h"
#include "ptr.h"

typedef s32 VFn1C(void **, s32, s32, s32);
void func_00864da0(void **arg0, s32 arg1, s32 arg2) {
    VCALL(arg0, 0x1C, VFn1C)(arg0, 0, arg1, arg2);
}
