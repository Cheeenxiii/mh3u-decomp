/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void init_004f9838(u8 *arg0) {
    LD(s32, arg0, 8) = 0;
    LDP(void, arg0, 0) = arg0;
    LDP(void, arg0, 4) = arg0;
    LD(s32, arg0, 0xC) = 0;
    LD(s32, arg0, 0x10) = 0;
    LD(s32, arg0, 0x14) = 0;
    LD(s32, arg0, 0x18) = 0;
}
