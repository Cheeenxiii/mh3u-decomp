#include "types.h"
#include "ptr.h"

s32 func_00a26dfc(u8 *arg0) {
    return (s32) (LD(s32, arg0, 0xC) << 0x10) >> 0x14;
}
