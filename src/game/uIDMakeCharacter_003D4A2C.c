#include "types.h"
#include "ptr.h"

void func_003d4a2c(u8 *arg0) {
    LD(s32, arg0, 0x5B8) = (s32) (LD(s32, arg0, 0x5B0));
    LD(s32, arg0, 0x5B0) = (s32) (LD(s32, arg0, 0x5B4));
    LD(s32, arg0 + 0x5B0, 0xC) = 0;
}
