#include "types.h"
#include "ptr.h"

s32 func_0063bb00(u8 *arg0, s32 arg1) {
    if (arg1 == -1) {
        return 0;
    }
    return (LD(s32, arg0, 0x234) * ((u32) (arg1 << 0x14) >> 0x14)) + LD(s32, arg0, 0x124) + (((u32) (arg1 << 8) >> 0x14) * 0x30);
}
