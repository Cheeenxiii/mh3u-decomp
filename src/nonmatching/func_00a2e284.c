/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

s32 func_002c7db4(u8 *arg0);
extern P(u8) data_00ca9f20;

void func_00a2e284(s32 arg0, s32 arg1, s32 *arg2, u16 arg4) {
    if (arg2 == NULL) {
        return;
    }
    arg4 = (u16) func_002c7db4(LDP(u8, data_00ca9f20, 0x24));
    *arg2 = 0;
    *arg2 = arg4;
}
