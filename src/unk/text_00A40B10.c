#include "types.h"
#include "ptr.h"

s32 func_00a40b10(u8 *arg0) {
    return (LD(s32, arg0, 0x6C));
}

s32 func_00a40b18(u8 *arg0) {
    return (LD(s32, arg0, 0x68)) + ((LD(s32, arg0, 0x74) * 0x1C) + 0x98);
}
