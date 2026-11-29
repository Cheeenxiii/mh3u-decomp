/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

typedef s32 VFn1C(u8 *, s32);
void func_009a8530(u8 *self) {
    LD(s32, self, 4) = (s32) (LD(s32, self, 4) & ~0x4000 & ~0x800);
    VCALL(self, 0x1C, VFn1C)(self, 0);
}
