/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

typedef s32 VFn10(void **, s32, u8 *);
void func_0028329c(u8 *self) {
    void **temp_r0;

    if (LD(s32, self, 0xC) == 0) {
        return;
    }
    temp_r0 = LDP(void *, self, 4);
    VCALL(temp_r0, 0x10, VFn10)(temp_r0, LD(s32, self, 8), self);
    LD(s32, self, 0xC) = 0;
}
