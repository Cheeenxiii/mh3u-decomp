#include "types.h"
#include "ptr.h"

void func_002db7d8(u8 *arg0, s32 arg1, s8 arg2) {
    LD(s32, arg0, 0) = arg1;
    LD(s8, arg0, 4) = arg2;
}
