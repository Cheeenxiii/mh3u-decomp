#include "types.h"
#include "ptr.h"

typedef s32 VFn11(u8 *);
u16 func_004f4f74(u8 *arg0) {
    VCALL(arg0, 0x11, VFn11)(arg0);
    return (LD(u16, arg0, 0x10));
}
