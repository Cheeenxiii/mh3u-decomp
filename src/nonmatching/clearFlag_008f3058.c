/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void clearFlag_008f3058(u8 *arg0, s32 arg1) {
    u8 *temp_r0;

    temp_r0 = LDP(void, arg0, 0xD5C);
    LD(s32, temp_r0, 0x1C0) = (s32) (LD(s32, temp_r0, 0x1C0) & ~(1 << (arg1 & 0x1F)));
}
