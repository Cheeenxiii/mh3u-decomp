#include "types.h"
#include "ptr.h"

s32 func_00a3e674(s32 arg0) {
    return (LD(s32, arg0 + 0x9800, 0xb4));
}

void func_005f5fe4(s32 arg0, s32 arg1);

s32 func_00a3e684(s32 arg0) {
    return (LD(s32, arg0 + 0x9800, 0x19c));
}

void func_005f5fe4(s32 arg0, s32 arg1);

f32 func_00a3e694(u8 *arg0) {
    return (LD(f32, arg0, 0x92D8));
}
