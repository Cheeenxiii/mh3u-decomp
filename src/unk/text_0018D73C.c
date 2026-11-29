#include "types.h"
#include "ptr.h"

extern s32 data_00b67cf0;
extern s32 data_00b6c148;

s32 init_0018d73c(u8 *arg0) { int vk2 = 2;
    LDP(s32, arg0, 0) = &data_00b6c148;
    LD(s32, arg0, 8) = 0;
    LDP(s32, arg0, 4) = &data_00b67cf0;
    LD(s32, arg0, 0xC) = 0;
    LD(s32, arg0, 0x14) = 0;
    LD(s8, arg0, 0x10) = 1;
    LD(s32, arg0, 0x18) = 0;
    LD(s32, arg0 + 0x18, 4) = vk2;
    LD(s32, arg0, 0x24) = 0;
    LD(s32, arg0, 0x28) = 0;
    LD(s8, arg0, 0x2F) = 0;
    return (s32) arg0;
}
