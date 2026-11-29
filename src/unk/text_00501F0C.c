#include "types.h"
#include "ptr.h"

void func_00501f0c(u8 *arg0, s32 arg1) {
    LD(u16, arg0, 0x1E) = (u16) ((LD(u16, arg0, 0x1E) & ~0x10) | (arg1 * 0x10));
}
