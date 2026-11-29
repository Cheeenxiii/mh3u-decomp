#include "types.h"
#include "ptr.h"

void func_0025b7c4(u8 *self, s32 arg1) {
    LD(s32, self, 0x30) = arg1;
    LD(s32, self, 0x118) = (s32) (LD(s32, self, 0x118) & ~0x02000000);
}
