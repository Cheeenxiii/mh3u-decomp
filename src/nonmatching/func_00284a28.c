/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

s32 func_002c6e10(s32 arg0);
extern P(u8) data_00ca9f20;

void func_00284a28(void) {
    func_002c6e10(LD(s32, data_00ca9f20, 0x24));
}
