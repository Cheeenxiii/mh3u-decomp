/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_004d30dc(u8 *self) {
    LD(s32, self, 4) = (s32) (LD(s32, self, 4) & ~0x4000 & ~0x800);
}
