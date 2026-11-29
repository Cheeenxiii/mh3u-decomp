/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_002c7e14(s32 arg0);
extern P(u8) data_00ca9f20;

void func_0097c62c(void) {
    func_002c7e14(LD(s32, data_00ca9f20, 0x24));
}
