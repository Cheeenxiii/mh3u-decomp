#include "types.h"
#include "ptr.h"

void func_008e7394(void *arg0, s32 arg1)
{
    u8 *p = LDP(u8, arg0, 0xd5c);
    f32 v = (f32)arg1;
    p += 0x400;
    p += 0x278;
    *(f32 *)(p + 4) = v;
    *(f32 *)p = v;
}
