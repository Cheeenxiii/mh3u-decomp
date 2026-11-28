/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_002d33ec(s32, u8, s32, s32, s32, s32);

void func_002cf778(u8 *arg0, s32 arg1) {
    u8 *ip;
    ip = arg0;
    func_002d33ec(*(s32 *)(ip + 0x1E64), *(u8 *)(ip + 0xD62), 0x2D, 9, arg1, -1);
}
