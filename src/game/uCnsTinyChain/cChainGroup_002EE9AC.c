#include "types.h"
#include "ptr.h"

void func_002ee9ac(u8 *self) {
    LD(s32, self, 0x60) = (s32) (LD(s32, self, 0x10));
}
