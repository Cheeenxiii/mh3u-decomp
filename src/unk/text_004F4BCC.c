#include "types.h"
#include "ptr.h"

s32 calcState(void **);

void func_004f4bcc(void)
{
}

typedef s32 VFn11(void **);
s32 func_004f4bd0(void **arg0) {
    VCALL(arg0, 0x11, VFn11)(arg0);
    if (calcState(arg0) != 0x40) {
        return 0;
    }
    return 1;
}

s32 func_004f4c00(void **arg0) {
    VCALL(arg0, 0x11, VFn11)(arg0);
    if (calcState(arg0) != 0x40) {
        return 0;
    }
    return 1;
}

s32 func_004f4c30(void **arg0) {
    VCALL(arg0, 0x11, VFn11)(arg0);
    if (calcState(arg0) != 4) {
        return 0;
    }
    return 1;
}
