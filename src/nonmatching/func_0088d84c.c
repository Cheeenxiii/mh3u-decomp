/* Not matching yet: equivalent code, a few instructions differ. */
/* name: startSoundPlayback */
#include "types.h"

extern s32 data_0088d89c[];
extern void loadTexture_0093a484();

void func_0088d84c(u32 r0, u16 r1, u32 r2, u32 r3)
{
    u32 mode;
    s32 val;
    s32 tbl[2];

    mode = r2 & 0xffff;
    if (r3 == 0x43)
    {
        val = 0x16;
    }
    else if (r3 == 0x4f)
    {
        val = 0x14;
    }
    else if (r3 == 0x50)
    {
        val = 0x15;
    }
    else
    {
        if ((r2 >> 16) < 2)
        {
            tbl[0] = data_0088d89c[0];
            tbl[1] = data_0088d89c[1];
            mode = tbl[(r2 >> 16)];
            loadTexture_0093a484(val, mode);
            r0 = 1;
            return;
        }
        r0 = 0;
        return;
    }
    if ((r2 >> 16) < 2)
    {
        tbl[0] = data_0088d89c[0];
        tbl[1] = data_0088d89c[1];
        mode = tbl[(r2 >> 16)];
        loadTexture_0093a484(val, mode);
        r0 = 1;
        return;
    }
    r0 = 0;
}
