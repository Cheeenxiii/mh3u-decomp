#include "types.h"
#include "ptr.h"

u32 func_00a2e698(u8 *arg0) {
    return (u32) (LD(s32, arg0, 4) & 0x2000) >> 0xD;
}
