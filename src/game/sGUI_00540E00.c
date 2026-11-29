#include "types.h"
#include "ptr.h"

typedef s32 VFn14(void **, s32);
s32 func_00540e00(void **arg0, s32 arg1) {
    return VCALL(arg0, 0x14, VFn14)(arg0, arg1);
}
