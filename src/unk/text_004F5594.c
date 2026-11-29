#include "types.h"

extern u32 setState_004f5618(u32 a, u32 b);

u32 func_004f5594(u32 a)
{
    return setState_004f5618(a, 5);
}

void func_004f559c(void **self) {
    (*(s32 (**)(void **))((u8 *)(*self) + 0x14))(self);
}
