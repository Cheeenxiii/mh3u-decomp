#include "types.h"
#include "ptr.h"

u32 func_00a41b50(u8 *self) {
    return (u32) (LD(s32, self, 0xF0) & 2) >> 1;
}
