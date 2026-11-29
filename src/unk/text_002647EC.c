#include "types.h"
#include "ptr.h"

void func_002647ec(u8 *arg0, s32 arg1, s32 arg2) {
    LD(s32, LDP(void, arg0, 0xA0), 0x10) = (s32) (arg1 | arg2);
}
