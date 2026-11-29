#include "types.h"
#include "ptr.h"

void func_00149918(u8 *arg0, s32 arg1, s32 arg2) {
    LD(s32, arg0, 0x54) = arg1;
    LD(s32, arg0 + 0x54, 4) = arg2;
}
