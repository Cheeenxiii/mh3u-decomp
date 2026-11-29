#include "types.h"
#include "ptr.h"

s32 func_006487d4(u8 *);
s32 func_0066fa98(u8 *, s32, s32, s32);

void func_00655774(u8 *arg0) {
    if ((*LDP(u8, arg0, 0xD5C) != 0) && (func_006487d4(arg0) != 0) && (LD(u8, LDP(u8, arg0, 0xD5C), 0x15) == 7)) {
        func_0066fa98(arg0, 7, 1, 0);
    }
}
