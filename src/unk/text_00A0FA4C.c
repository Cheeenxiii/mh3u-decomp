#include "types.h"
#include "ptr.h"

extern P(u8) data_00c1bcb0;

s32 func_00a0fa4c(void) {
    return (LD(s32, data_00c1bcb0, 0x34));
}
