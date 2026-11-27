#include "types.h"

extern void func_00856e0c(void *self);

void func_006f0580(void *self)
{
    func_00856e0c(self);
    *(u32 *)((u8 *)self + 0x15c) = 1;
}
