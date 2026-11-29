#include "types.h"
#include "ptr.h"

s32 setCancelFlag(s32, u8);
extern P(u8) data_00c3b978;

void func_0029fae4(s32 arg0) {
    setCancelFlag(arg0, LD(u8, data_00c3b978, 0xEB));
}
