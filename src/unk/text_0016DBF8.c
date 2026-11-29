#include "types.h"
#include "ptr.h"

void func_0016dbf8(void)
{
}

void func_0016dbfc(u8 *arg0, s32 arg1, s32 arg2) {
    LD(s32, arg0, 0xE0) = arg1;
    LD(s32, arg0 + 0xE0, 4) = arg2;
}
