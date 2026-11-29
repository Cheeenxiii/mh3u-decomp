#include "types.h"
#include "ptr.h"

u32 func_00a17a6c(s32 arg0, s32 arg1) {
    return (u32) (LD(s32, arg0 + (arg1 * 0x70), 0x90) & 2) >> 1;
}
