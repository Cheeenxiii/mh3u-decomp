#include "types.h"
#include "ptr.h"

void func_0049b618(u8 *self, s32 arg1) {
    u8 *temp_r0;

    temp_r0 = LDP(void, self, 4);
    LD(s32, temp_r0, 0x81F8) = arg1;
    LD(s32, temp_r0, 0x44) = 5;
}
