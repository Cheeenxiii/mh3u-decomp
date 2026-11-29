#include "types.h"
#include "ptr.h"

void uEm046_setTargetSelSub(s32 arg0, s32 arg1) {
    u8 *temp_r0;

    temp_r0 = LDP(void, arg0 + 0x1800, 0x248);
    LD(u16, temp_r0, 0x8B6) = (u16) (arg1 | LD(u16, temp_r0, 0x8B6));
}
