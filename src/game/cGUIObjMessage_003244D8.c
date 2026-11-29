#include "types.h"
#include "ptr.h"

typedef s32 VFn18(u8 *);
void cGUIObjMessage_vf11(u8 *self) {
    if (LD(s32, self, 0xE0) & 0x10000) {
        VCALL(self, 0x18, VFn18)(self);
        LD(s32, self, 0xE0) = (s32) (LD(s32, self, 0xE0) & ~0x10000);
    }
}
