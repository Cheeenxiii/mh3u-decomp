/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

extern P(u8) g_005f56a0;
extern P(s16) g_005f56a4[4];

s16 findItemIndexById(u32 unused, u16 id)
{
    s32 i;
    u8 *flags;
    s16 *entry;

    flags = g_005f56a0 + 0x5e3c;

    for (i = 0; i < 4; i++)
    {
        if (flags[i] == 0)
        {
            return 0;
        }

        entry = g_005f56a4[i];
        if (entry[0] == 0)
        {
            return 0;
        }

        while (entry[0] != 0)
        {
            if ((u16)entry[0] == id)
            {
                return (s16)i;
            }
            entry += 2;
        }
    }

    return 0;
}
