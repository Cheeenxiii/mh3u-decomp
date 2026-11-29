#include "types.h"
#include "ptr.h"

extern s32 data_00b712a0;

s32 func_005060f0(u8 *arg0) { int vk0 = 0;
    LDP(s32, arg0, 0) = &data_00b712a0;
    LD(s32, arg0, 4) = vk0;
    LD(s32, arg0, 8) = 0;
    LD(s32, arg0, 0xC) = 0;
    return (s32) arg0;
}
