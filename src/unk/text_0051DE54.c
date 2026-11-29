#include "types.h"
#include "ptr.h"

void copyFrom_0051de54(u8 *arg0, u8 *arg1) {
    if (arg1 != NULL) {
        LD(s32, arg0, 0x58) = (s32) (LD(f32, arg1, 0xA8));
        LD(s32, arg0, 0x5C) = (s32) (LD(f32, arg1, 0xAC));
        LD(s32, arg0, 0x60) = (s32) (LD(s32, arg1, 0xB8));
        LD(s32, arg0, 0x64) = (s32) (LD(s32, arg1, 0xBC));
        LD(f32, arg0, 0x78) = (f32) (LD(f32, arg1, 0xD0) * 57.295776f);
    }
}

void func_0051de9c(void)
{
}
