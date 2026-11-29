#include "types.h"
#include "ptr.h"

void func_0086cedc(u8 *arg0, u8 *arg1) {
    LD(s32, arg0, 120) = (s32) (LD(s32, arg1, 0));
    LD(s32, arg0, 124) = (s32) (LD(s32, arg1, 4));
}

f32 func_0086cef0(u8 *arg0) {
    return (LD(f32, arg0, 0x64));
}

f32 func_0086cef8(u8 *arg0) {
    return (LD(f32, arg0, 0x68));
}
