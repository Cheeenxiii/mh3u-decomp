#include "types.h"
#include "ptr.h"

void func_009b3ebc(u8 *arg0, s8 arg1) {
    LD(s8, LDP(void, arg0, 0xD5C), 0xF5) = arg1;
}
