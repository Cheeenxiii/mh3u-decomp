#include "types.h"
#include "ptr.h"

void func_00501c74(u8 *arg0, s32 arg1) {
    LD(u16, arg0, 0x1E) = (u16) ((arg1 & 3) | (LD(u16, arg0, 0x1E) & ~3));
}
