#include "types.h"
#include "ptr.h"

s16 func_0061217c(s32 arg0, u8 *arg1) {
    return (s16) (LD(u16, arg1, 0x14) + (LD(u8, arg1, 0x16) * 8));
}
