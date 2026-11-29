#include "types.h"
#include "ptr.h"

s32 uIDPanel_vf70(u8 *self);
void func_004365d8(u8 *self) {
    LD(s32, self, 0x3E8) = 0;
    LD(s32, self, 0x3EC) = 0;
    LD(s8, self, 0x3E0) = 0;
    uIDPanel_vf70(self);
}
