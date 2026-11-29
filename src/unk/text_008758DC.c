#include "types.h"
#include "ptr.h"

void func_008758dc(u8 *arg0) {
    LD(s32, arg0, 4) = 0;
    LD(s32, arg0, 0) = -1;
    LD(s32, arg0, 8) = 0;
    LD(u32, arg0 + 8, 4) = (u32) (-1U >> 0x10);
    LD(s32, arg0, 0x18) = 0;
    LD(s32, arg0, 0x14) = 0;
    LD(s32, arg0, 0x10) = 0;
    LD(f32, arg0, 0x1C) = 1.0f;
}
