#include "types.h"
#include "ptr.h"

s32 calcState(void **);

typedef s32 VFn11(void **);
s32 func_004f4d44(void **arg0) {
    VCALL(arg0, 0x11, VFn11)(arg0);
    if (calcState(arg0) != 4) {
        return 0;
    }
    return 1;
}
