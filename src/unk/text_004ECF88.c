#include "types.h"
#include "ptr.h"

void func_004ecf88(void *arg0, s16 arg1, s16 arg2, s16 arg3) {
    LD(s16, arg0, 0xE) = arg1;
    LD(s16, arg0, 0x10) = arg2;
    LD(s16, arg0, 0x12) = arg3;
}
