#include "types.h"
#include "ptr.h"

void func_006d8fb8(s32 arg0) {
    LD(s8, arg0 + 0x1E00, 0x7F) = (s8) (LD(u8, LDP(void, arg0 + 0x1800, 0x248), 0xDE) | 0x80);
}
