/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

typedef u32 VFn12(void *);
s32 reserve_008679a4(u8 *self, s32 arg1) {
    if ((u32) (LD(s32, self, 0x150) + arg1) > VCALL(LDP(void *, self, 0x138), 0x12, VFn12)(LDP(void *, self, 0x138))) {
        return 0;
    }
    if (arg1 != 0) {
        if (LD(s32, self, 0x14C) == arg1) {
            LD(s32, self, 0x14C) = 0;
        } else {
            LD(s32, self, 0x144) = arg1;
        }
        LD(s32, self, 0x150) = (s32) (LD(s32, self, 0x150) + arg1);
    }
    return 1;
}
