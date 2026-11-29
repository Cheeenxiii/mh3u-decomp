#include "types.h"
#include "ptr.h"

extern P(u8) data_00c406a0;

s32 func_00a2ccf4(void) {
    return (LD(s32, data_00c406a0, 0x36C));
}
