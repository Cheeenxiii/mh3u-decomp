#include "types.h"
#include "ptr.h"

void setFlags_00833fac(s32 arg0, s32 arg1) {
    u8 *temp_r0;

    temp_r0 = LDP(void, arg0 + 0x1800, 0x248);
    LD(s32, temp_r0, 0x8A4) = (s32) (arg1 | LD(s32, temp_r0, 0x8A4));
}
