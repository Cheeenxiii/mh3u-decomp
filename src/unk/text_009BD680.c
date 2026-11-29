#include "types.h"
#include "ptr.h"

void func_009bd680(u8 *arg0, s8 arg1) {
    LD(s8, arg0, 0xC70) = 2;
    *LDP(s8, arg0, 0xD5C) = 1;
    LD(s8, LDP(void, arg0 + 0xC00, 0x15C), 3) = arg1;
}
