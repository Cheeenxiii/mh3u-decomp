#include "types.h"
#include "ptr.h"

s32 func_00a17a3c(s32 arg0, s32 arg1) {
    return (LD(s32, arg0 + (arg1 * 4), 0x4C));
}

s32 func_00a17a48(s32 arg0, s32 arg1) {
    return (LD(s32, arg0 + (arg1 * 0x70), 0x90)) & 1;
}
