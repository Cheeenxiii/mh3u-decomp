#include "types.h"
#include "ptr.h"

f32 func_00953064(u8 *arg0) {
    return (f32) (LD(u32, arg0, 0x20)) * 360.0f * 0.000015258789f;
}

f32 func_00953088(u8 *arg0) {
    return (f32) (LD(u32, arg0, 0x24)) * 360.0f * 0.000015258789f;
}

f32 func_009530ac(u8 *arg0) {
    return (f32) (LD(u32, arg0, 0x28)) * 360.0f * 0.000015258789f;
}

void func_009530d0(u8 *arg0, f32 farg0) {
    LD(s32, arg0, 0x20) = (s32) (u16) (s32) (0.5f + (farg0 * 65536.0f * 0.0027777778f));
}

void func_00953104(u8 *arg0, f32 farg0) {
    LD(s32, arg0, 0x24) = (s32) (u16) (s32) (0.5f + (farg0 * 65536.0f * 0.0027777778f));
}

void func_00953138(u8 *arg0, f32 farg0) {
    LD(s32, arg0, 0x28) = (s32) (u16) (s32) (0.5f + (farg0 * 65536.0f * 0.0027777778f));
}
