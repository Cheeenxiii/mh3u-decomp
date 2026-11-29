#include "types.h"
#include "ptr.h"

s32 func_00a328f0(s32 arg0, s32 arg1) {
    return (LD(s32, arg0 + (arg1 * 4) + 0x3000, 0x820));
}
