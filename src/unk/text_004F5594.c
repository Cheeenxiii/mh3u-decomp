#include "types.h"
#include "ptr.h"

extern u32 setState_004f5618(u32 a, u32 b);

u32 func_004f5594(u32 a)
{
    return setState_004f5618(a, 5);
}

typedef s32 VFn5(void **);
void func_004f559c(void **self) {
    VCALL(self, 0x5, VFn5)(self);
}
