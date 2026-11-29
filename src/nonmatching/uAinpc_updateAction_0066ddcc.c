/* Not matching yet: equivalent code, a few instructions differ. */
/* name: uAinpc_updateAction */
#include "game/uAinpc.h"

extern void uAinpc_setAction(uAinpc *self, s32 a1, s32 a2, s32 a3);
extern void uAinpc_calcBillboard(uAinpc *self);

void uAinpc_updateAction_0066ddcc(uAinpc *self)
{
    u8 *d = (u8 *)self->base.mBillboard;
    u8 step = d[0xA0];

    if (step == 0)
    {
        uAinpc_setAction(self, 1, 0x89, 0);
        d[0xA0] = step + 1;
        return;
    }

    if (step == 1)
    {
        if (d[0x14] != 2)
        {
            u32 *parent = (u32 *)d[0x10];
            if (parent != 0)
            {
                u8 *parent_d = (u8 *)parent[0xD5C / 4];
                *(u32 *)(d + 0x78) = *(u32 *)(parent_d + 0x480);
                *(u32 *)(d + 0x7C) = *(u32 *)(parent_d + 0x484);
                *(u32 *)(d + 0x80) = *(u32 *)(parent_d + 0x488);
                *(u32 *)(d + 0x84) = 0x3F000000;
            }
        }
        uAinpc_setAction(self, 2, 0x1B, 0);
        d[0xA0] = step + 1;
        return;
    }

    if (step == 2)
    {
        if (d[0x14] != 2)
        {
            uAinpc_setAction(self, 6, 2, 0);
            d[0xA0] = step + 1;
            return;
        }
    }
    else if (step != 3)
    {
        return;
    }

    d[0x5B8] = 0;
    uAinpc_calcBillboard(self);
}
