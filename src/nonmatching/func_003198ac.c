/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void func_003198ac(void *p, u32 a, u32 b, u32 c)
{
    *(u32 *)((u8 *)p + 4) = a;
    *(u32 *)((u8 *)p + 8) = 0;
    *(u32 *)((u8 *)p + 0) = 0x003198C0;
    *(u32 *)((u8 *)p + 0xc) = b;
    *(u32 *)((u8 *)p + 0x10) = c;
}
