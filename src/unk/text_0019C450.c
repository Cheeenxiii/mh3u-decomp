#include "types.h"
#include "ptr.h"

void func_0019c450(u8 *arg0, s32 arg1, s32 arg2) {
    LD(s32, arg0, 0xcc) = arg1;
    LD(s32, arg0 + 0xcc, 4) = arg2;
}
