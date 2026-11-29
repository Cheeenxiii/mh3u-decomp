#include "types.h"
#include "ptr.h"

u32 func_00a2ddcc(u8 *arg0) {
    return (u32) (LD(s32, arg0, 0x158) & 0x20000) >> 0x11;
}

u32 func_00a2dddc(u8 *arg0) {
    return (u32) (LD(s32, arg0, 0x158) & 4) >> 2;
}
