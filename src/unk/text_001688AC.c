#include "types.h"
#include "ptr.h"

void copyFrom_001688ac(u8 *arg0, u8 *arg1) {
    LD(s32, arg0, 4) = (s32) (LD(s32, arg1, 4));
    LD(s32, arg0, 8) = (s32) (LD(s32, arg1, 8));
    LD(s32, arg0, 0xC) = (s32) (LD(s32, arg1, 0xC));
    LD(s32, arg0, 0x10) = (s32) (LD(s32, arg1, 0x10));
    LD(s32, arg0, 0x14) = (s32) (LD(s32, arg1, 0x14));
    LD(s32, arg0, 0x18) = (s32) (LD(s32, arg1, 0x18));
    LD(s32, arg0, 0x1C) = (s32) (LD(s32, arg1, 0x1C));
    LD(s32, arg0, 0x20) = (s32) (LD(s32, arg1, 0x20));
    LD(s32, arg0, 0x24) = (s32) (LD(s32, arg1, 0x24));
    LD(s32, arg0, 0x28) = (s32) (LD(s32, arg1, 0x28));
    LD(s32, arg0, 0x2C) = (s32) (LD(s32, arg1, 0x2C));
    LD(u16, arg0, 0x30) = (u16) (LD(u16, arg1, 0x30));
    LD(u8, arg0, 0x32) = (u8) (LD(u8, arg1, 0x32));
}

void func_00168918(void) {

}
