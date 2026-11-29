#include "types.h"
#include "ptr.h"

s32 func_00a41da8(u8 *arg0) {
    return (LD(s32, arg0, 0xFC));
}

u16 func_00a41db0(u8 *arg0) {
    return (u16) (LD(s32, arg0, 0x138));
}
