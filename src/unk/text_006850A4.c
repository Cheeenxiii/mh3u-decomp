#include "types.h"
#include "ptr.h"

u32 func_006850a4(u8 *arg0) {
    return (u32) (LD(u32, arg0, 0x38)) >> 0x10;
}

void func_006850b0(u8 *arg0, s16 arg1) {
    LD(s16, arg0, 0x3A) = arg1;
}
