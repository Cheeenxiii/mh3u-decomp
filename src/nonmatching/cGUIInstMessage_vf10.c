/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

typedef s32 VFn17(u8 *);
void cGUIInstMessage_vf10(u8 *self) {
    if (LD(s32, self, 0xEC) & 0x10000) {
        VCALL(self, 0x17, VFn17)(self);
        LD(s32, self, 0xEC) = (s32) (LD(s32, self, 0xEC) & ~0x10000);
    }
}
