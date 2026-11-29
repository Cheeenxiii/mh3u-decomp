#include "types.h"
#include "ptr.h"

void removeLast(u8 *arg0) {
    s32 temp_r1;

    temp_r1 = LD(s32, arg0, 0x31C) - 1;
    LD(s32, arg0, 0x31C) = temp_r1;
    LDP(void, arg0, 0x318) = (u8 *) (arg0 + (temp_r1 * 0xC) + 0x18);
}
