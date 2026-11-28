#include "types.h"


u32 func_005611a4(u8 *self)
{
    return (*(u32 *)(self + 0x404) & ~0xf) + 0x40;
}
