#include "types.h"
#include "ptr.h"

void func_0091b97c(u8 *arg0) {
    u8 *temp_r0;

    temp_r0 = LDP(void, arg0, 0xD5C);
    LD(s32, temp_r0, 0x1E8) = 0;
    LD(s32, temp_r0, 0x1EC) = 0;
    LD(s32, temp_r0, 0x1F0) = 0;
    LD(s32, temp_r0, 0x1F4) = 0;
}
