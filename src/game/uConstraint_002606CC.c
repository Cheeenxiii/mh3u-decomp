#include "types.h"
#include "ptr.h"

s32 func_002606cc(u8 *self) {
    return (LD(s32, self, 0x54));
}

typedef s32 VFn19(u8 *);
void uConstraint_vf29(u8 *arg0, s32 arg1) {
    if (LD(s32, arg0, 0x54) != 0) {
        VCALL(arg0, 0x19, VFn19)(arg0);
    }
    LD(s32, arg0, 0x54) = arg1;
}
