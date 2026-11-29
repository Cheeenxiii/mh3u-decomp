#include "types.h"
#include "ptr.h"

void func_0068611c(u8 *arg0, s16 arg1) {
    LD(s16, arg0, 0x38) = arg1;
}

s32 func_00686124(u8 *arg0) {
    return (LD(s32, arg0, 0x30));
}
