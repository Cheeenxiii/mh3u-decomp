/* Not matching yet: equivalent code, a few instructions differ. */
/* name: updateShellState */
#include "game/uShell012.h"
#include "types.h"

extern u32 DAT_009de898;

void uShell012_vf16(uShell012 *this, u32 param_1, s32 param_2)
{
    u8 state;
    s32 idx;
    u32 flags;
    u32 *pData;

    pData = &DAT_009de898;
    state = *(u8 *)(this->base.base.mUnitGroup + 2);

    if (state <= 3)
    {
        idx = this->base.base.mUnitParam;
        if (idx != -1)
        {
            u32 result = FUN_00166578(*pData, idx);
            if (result != 0)
            {
                if ((*(u16 *)(result + 0x1e0)) == 0)
                {
                    FUN_00166c10(*pData, idx, param_2);
                }
                else
                {
                    FUN_00167618(*pData, idx);
                }
            }
        }
    }
    else if (state <= 5)
    {
        idx = this->base.base.mUnitParam;
        if (idx != -1)
        {
            FUN_00166c10(*pData, idx, param_2);
        }
    }

    flags = *(u32 *)((u32)this + 4);
    if ((flags & 0x2000) == 0)
    {
        u32 low = flags & 7;
        if (low == 2 || low == 1)
        {
            *(u32 *)((u32)this + 4) = (flags & ~7) | 3;
        }
    }
}
