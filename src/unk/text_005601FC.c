#include "types.h"


u32 func_005601fc(u8 *self)
{
    return (*(u32 *)(self + 0x400) & ~0xf) + 0x10;
}
