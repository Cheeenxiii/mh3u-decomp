#include "types.h"
#include "ptr.h"

/* name: getEntryById */
extern u32 DAT_00a3e724;
f32 calcLog10_00a45f30(f32 farg0);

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

    while (head != entry)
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

f32 func_00a3e72c(u8 *arg0) {
    f32 temp_s0;

    temp_s0 = LD(f32, arg0, 0x92E0);
    if (temp_s0 == 0.0f) {
        return -96.0f;
    }
    return calcLog10_00a45f30(temp_s0) * 20.0f;
}
