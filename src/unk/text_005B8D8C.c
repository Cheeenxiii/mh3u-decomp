#include "types.h"
#include "ptr.h"

u16 func_005b8d8c(s32 arg0, s32 arg1) {
    return (LD(u16, arg0 + (arg1 * 0x12), 0x3E));
}
