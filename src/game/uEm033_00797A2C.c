#include "types.h"
#include "ptr.h"

s32 func_00198f94(s32, s32, s32);
s32 func_00199048(s32, s32, s32);

void func_00797a2c(u8 *self) {

}

void uEm033_vf55(s32 arg0) {
    s32 temp_r4;

    temp_r4 = arg0 + 0x1000 + 0xE70;
    if (LD(u8, LDP(void, arg0 + 0x1800, 0x248), 0xDE) != 0) {
        func_00198f94(arg0, 1, temp_r4 + 0x20);
        func_00199048(arg0, 1, temp_r4 + 0x28);
    }
}
