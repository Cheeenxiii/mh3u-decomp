#include "types.h"
#include "ptr.h"

void setNext(void *a0, u32 a1)
{
    LD(u32, a0, 0x7c) = a1;
    if (a1 != 0)
        LD(u32, a1, 0x84) = (u32)a0;
}
