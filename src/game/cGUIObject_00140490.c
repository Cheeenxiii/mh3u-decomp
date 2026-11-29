#include "types.h"
#include "ptr.h"

void func_00140490(u8 *self) {
    LD(f32, self, 0x6C) = -1.0f;
    LD(s32, self, 0x68) = (s32) (LD(s32, self, 0x68) | 0x20000);
}
