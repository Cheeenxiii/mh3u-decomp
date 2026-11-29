#include "types.h"
#include "ptr.h"

void func_0084de7c(s32 arg0) {
    u8 *temp_r0;

    temp_r0 = LDP(void, arg0 + 0x1800, 0x248);
    if (LD(u8, temp_r0, 0x381) != 1) {
        LD(s8, temp_r0, 0x37E) = 1;
    }
}
