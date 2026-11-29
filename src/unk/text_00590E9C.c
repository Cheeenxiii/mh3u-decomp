#include "types.h"
#include "ptr.h"

extern s32 data_00b916c0;

void func_00590e9c(u8 *arg0) {
    LD(s8, arg0, 0x31) = 4;
    data_00b916c0 |= 8;
}
