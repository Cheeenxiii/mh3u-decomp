#include "types.h"
#include "ptr.h"

void func_0091bfec(u8 *arg0, s32 arg1) {
    u8 *temp_r0;

    temp_r0 = LDP(void, arg0, 0xD5C);
    LD(s32, temp_r0, 0x2E8) = (s32) (arg1 | LD(s32, temp_r0, 0x2E8));
}
