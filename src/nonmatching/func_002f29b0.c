/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

typedef s32 VFn14(void *);
void func_002f29b0(u8 *self, s32 arg1) {
    if (arg1 != 0) {
        return;
    }
    VCALL(LDP(void *, self, 4), 0x14, VFn14)(LDP(void *, self, 4));
}
