#include "types.h"
#include "ptr.h"

typedef s32 VFn6(u8 *);
void func_005359d4(u8 *self, s32 arg1) {
    LD(s32, self, 0x17C) = arg1;
    VCALL(self, 0x6, VFn6)(self);
}
