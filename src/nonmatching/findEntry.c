/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern s32 func_00275278(s32 arg0, s32 arg1);

void findEntry(void *arg0, s32 arg1, s32 arg2)
{
    s32 temp;
    u8 *ptr;

    temp = func_00275278(arg1, arg2);
    if (temp >= 0)
    {
        ptr = (u8 *)arg1 + (temp << 4);
        ((u32 *)arg0)[0] = ((u32 *)ptr)[0x84];
        ((u32 *)arg0)[1] = ((u32 *)ptr)[0x85];
        ((u32 *)arg0)[2] = ((u32 *)ptr)[0x86];
        ((u32 *)arg0)[3] = ((u32 *)ptr)[0x87];
    }
    else
    {
        ptr = (u8 *)0;
        ((u32 *)arg0)[0] = ((u32 *)ptr)[0];
        ((u32 *)arg0)[1] = ((u32 *)ptr)[1];
        ((u32 *)arg0)[2] = ((u32 *)ptr)[2];
        ((u32 *)arg0)[3] = ((u32 *)ptr)[3];
    }
}
