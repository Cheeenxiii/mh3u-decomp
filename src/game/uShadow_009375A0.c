#include "types.h"
#include "ptr.h"

typedef s32 VFn13(u8 *, u8 *);
void func_009375a0(u8 *self, u8 *arg1) {
    if ((LD(s32, arg1, 0x1D4) & 0x10000) && (LD(u8, self, 0x71) == 0)) {
        VCALL(self, 0x13, VFn13)(self, arg1);
    }
}
