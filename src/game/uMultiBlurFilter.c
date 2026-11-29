#include "types.h"
#include "ptr.h"

typedef s32 VFn10(u8 *);
void func_002c1324(u8 *self) {
    if (LD(u8, self, 0x48) == 0) {
        LD(u8, self, 0x48) = 1U;
        return;
    }
    if (LD(s32, self, 0x40) != 0) {
        LD(s32, self, 0x40) = 0;
        return;
    }
    VCALL(self, 0x10, VFn10)(self);
}
