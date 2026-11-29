#include "types.h"
#include "ptr.h"

void func_005a820c(void) {

}

void func_005a8210(u8 *self, u8 *arg1) {
    LD(s32, self, 4) = (s32) (LD(s32, arg1, 4));
    LD(s32, self, 8) = (s32) (LD(s32, arg1, 8));
    LD(s32, self, 0xC) = (s32) (LD(s32, arg1, 0xC));
    LD(s32, self, 0x10) = (s32) (LD(s32, arg1, 0x10));
    LD(s32, self, 0x14) = (s32) (LD(s32, arg1, 0x14));
    LD(s32, self, 0x18) = (s32) (LD(s32, arg1, 0x18));
}
