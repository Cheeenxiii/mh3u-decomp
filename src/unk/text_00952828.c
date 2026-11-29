#include "types.h"
#include "ptr.h"

f32 func_00952828(u8 *arg0) {
    return (f32) (LD(u32, arg0, 0x20)) * 360.0f * 0.000015258789f;
}

f32 func_0095284c(u8 *arg0) {
    return (f32) (LD(u32, arg0, 0x24)) * 360.0f * 0.000015258789f;
}

f32 func_00952870(u8 *arg0) {
    return (f32) (LD(u32, arg0, 0x28)) * 360.0f * 0.000015258789f;
}

void func_00952894(u8 *arg0, f32 farg0) {
    LD(s32, arg0, 0x20) = (s32) (u16) (s32) (0.5f + (farg0 * 65536.0f * 0.0027777778f));
}

void func_009528c8(u8 *arg0, f32 farg0) {
    LD(s32, arg0, 0x24) = (s32) (u16) (s32) (0.5f + (farg0 * 65536.0f * 0.0027777778f));
}

void func_009528fc(u8 *arg0, f32 farg0) {
    LD(s32, arg0, 0x28) = (s32) (u16) (s32) (0.5f + (farg0 * 65536.0f * 0.0027777778f));
}
