#include "types.h"
#include "ptr.h"

s32 func_00a0e478(u8 *arg0) {
    return (LD(s32, arg0, 0x74));
}

u32 func_00a0e480(u8 *arg0) {
    return (u32) (LD(s32, arg0, 0x70) & 0x200) >> 9;
}

u32 func_00a0e490(u8 *arg0) {
    return (u32) (LD(s32, arg0, 0x70) & 0x100) >> 8;
}
