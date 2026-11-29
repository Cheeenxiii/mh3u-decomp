#include "types.h"
#include "ptr.h"

s32 unpackColorToFloat(u8 *arg0, u32 *arg1) {
    LD(f32, arg0, 0) = (f32) ((f32) (u8) *arg1 * 0.003921569f);
    LD(f32, arg0, 4) = (f32) ((f32) ((u32) (*arg1 << 0x10) >> 0x18) * 0.003921569f);
    LD(f32, arg0, 8) = (f32) ((f32) ((u32) (*arg1 << 8) >> 0x18) * 0.003921569f);
    LD(f32, arg0, 0xC) = (f32) ((f32) ((u32) *arg1 >> 0x18) * 0.003921569f);
    return (s32) arg0;
}
