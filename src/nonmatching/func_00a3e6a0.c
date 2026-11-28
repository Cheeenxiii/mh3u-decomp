/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

/* name: getEntryById */

extern u32 DAT_00a3e724;

u32 func_00a3e6a0(s32 param_1, s32 param_2, u32 param_3)
{
    s32 *entry;
    s32 *head;
    s32 *tail;
    s32 *sentinel;

    tail = (s32 *)(param_1 + 0x98b8);
    head = *(s32 **)(0x9938 + param_1);
    sentinel = (s32 *)(param_1 + 0x9930);

    if (head == tail)
    {
        entry = sentinel;
    }
    else
    {
        entry = head - 2;
    }

    while (entry != head)
    {
        if (entry[0] == 0)
        {
            return 0xffffffff;
        }

        if (entry[0] == param_2 && ((u32)entry[1] & 0xffffU) == param_3)
        {
            return (u32)entry[1] >> 16;
        }

        if (entry == tail)
        {
            entry = sentinel;
        }
        else
        {
            entry -= 2;
        }
    }

    return 0xffffffff;
}
