#include "types.h"
#include "ptr.h"

extern P(u8) data_00c40728;

void func_0029f79c(s32 arg0, s32 arg1) {
    LD(s32, data_00c40728, 0x1E4) = arg1;
}
