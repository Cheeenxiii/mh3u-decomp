#include "types.h"

u32 func_003a27ec(void *arg0)
{
    u32 v;
    v = (u32)*(f32 *)((u8 *)arg0 + 0x34);
    v = v - 0x200;
    v = v - 0x26;
    if (v < 0x46) {
        return 1;
    }
    return 0;
}
