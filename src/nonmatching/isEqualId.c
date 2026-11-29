/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

typedef s32 VFn4(u8 *, u8 *);
s32 isEqualId(u8 *self, u8 *arg1) {
    if ((VCALL(self, 0x4, VFn4)(self, arg1) != 0) && (LD(s32, arg1, 0xC) == LD(s32, self, 0xC))) {
        return 1;
    }
    return 0;
}
