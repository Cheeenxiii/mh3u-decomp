#include "types.h"
#include "ptr.h"

void func_0085531c(s32 arg0, s32 arg1) {
    u8 *temp_r0;

    temp_r0 = LDP(void, arg0 + 0x1800, 0x248);
    LD(u8, temp_r0, 0xA39) = (u8) (arg1 | LD(u8, temp_r0, 0xA39));
}
