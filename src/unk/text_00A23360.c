#include "types.h"
#include "ptr.h"

void func_00a23360(u8 *arg0, u8 *arg1) {
    LD(s32, arg0, 0) = (s32) (LD(s32, arg1, 0x350));
    LD(s32, arg0, 4) = (s32) (LD(s32, arg1, 0x354));
    LD(s32, arg0, 8) = (s32) (LD(s32, arg1, 0x358));
    LD(f32, arg0, 0xC) = 0.0f;
}
