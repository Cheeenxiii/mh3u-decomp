#include "types.h"
#include "ptr.h"



typedef s32 VFn1C(void **, s32);
void func_001f2d84(void **arg0) {
    VCALL(arg0, 0x1C, VFn1C)(arg0, 0);
}
