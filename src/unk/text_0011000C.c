#include "types.h"

s32 *func_00110000();

s32 func_0011000c(void) {
    return *func_00110000();
}

void func_0011001c(s32 arg0) {
    *func_00110000() = arg0;
}
