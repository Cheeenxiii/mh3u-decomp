#include "types.h"

u64 func_002c7e6c(u8 *self)
{
    return *(u64 *)(self + 0xc0);
}

s32 func_002c7e7c(u8 *arg0) {
    u8 *p;
    if ((*(u8 *)(arg0 + 0x94) == 0) && (*(u8 *)(arg0 + 0x95) == 0)) {
        p = arg0 + 0x8700;
        if (*(u8 *)(p + 0x52) != 0) {
            return 0;
        }
    }
    return 1;
}
