#include "types.h"
#include "ptr.h"

void func_005a8614(void) {

}

void func_005a8618(u8 *self, u8 *arg1) {
    LD(s32, self, 4) = (s32) (LD(s32, arg1, 4));
    LD(s32, self, 8) = (s32) (LD(s32, arg1, 8));
    LD(s32, self, 0xC) = (s32) (LD(s32, arg1, 0xC));
    LD(s32, self, 0x10) = (s32) (LD(s32, arg1, 0x10));
    LD(s32, self, 0x14) = (s32) (LD(s32, arg1, 0x14));
    LD(s32, self, 0x18) = (s32) (LD(s32, arg1, 0x18));
    LD(s32, self, 0x1C) = (s32) (LD(s32, arg1, 0x1C));
    LD(s32, self, 0x20) = (s32) (LD(s32, arg1, 0x20));
    LD(s32, self, 0x24) = (s32) (LD(s32, arg1, 0x24));
    LD(s32, self, 0x28) = (s32) (LD(s32, arg1, 0x28));
    LD(s32, self, 0x2C) = (s32) (LD(s32, arg1, 0x2C));
    LD(s32, self, 0x30) = (s32) (LD(s32, arg1, 0x30));
}
