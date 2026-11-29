#include "types.h"
#include "ptr.h"

u32 func_00a01564(u8 *arg0) {
    return (u32) (LD(s32, arg0, 0x68) & 0x10) >> 4;
}

u32 func_00a01574(u8 *arg0) {
    return (u32) (LD(u32, arg0, 0x70)) >> 0x10;
}
