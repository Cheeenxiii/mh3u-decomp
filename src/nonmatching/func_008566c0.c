/* Not matching yet: equivalent code, a few instructions differ. */
/* name: checkEventCondition */
#include "game/uEm050.h"
#include "types.h"

s32 func_008566c0(uEm050 *this, u8 *param_2)
{
    s32 result;
    u32 uVar2;
    s32 bVar1;
    void *piVar4;

    result = 0;
    piVar4 = (void *)((u32)this + 0x1A48);
    switch (*param_2)
    {
    case 0:
        bVar1 = FUN_00839614((s32)this, *(u32 *)(param_2 + 4) & 0xFFFF);
        if (!bVar1)
        {
            return 0;
        }
        break;
    case 1:
        if (*(f32 *)(*(u32 *)piVar4 + 0x3C) < *(f32 *)(*(u32 *)piVar4 + 0x124))
        {
            return 0;
        }
        break;
    case 2:
        uVar2 = *(u32 *)(param_2 + 4);
        if (uVar2 == 0)
        {
            uVar2 = 1;
        }
        if ((s32)FUN_0010ce18(*(u16 *)(*(u32 *)piVar4 + 0xE6), uVar2) != 0)
        {
            return 0;
        }
        break;
    case 3:
        bVar1 = FUN_008338D0((s32)this);
        if (!bVar1)
        {
            return 0;
        }
        break;
    case 4:
        uVar2 = FUN_00839FE8(this);
        if (uVar2 == 0)
        {
            return 0;
        }
        break;
    case 5:
        uVar2 = *(u16 *)(*(u32 *)piVar4 + 0x140) & *(u32 *)(param_2 + 4);
        if (uVar2 == 0)
        {
            return 0;
        }
        break;
    default:
        return result;
    }
    result = 1;
    *(u32 *)(*(u32 *)piVar4 + 0x98C) = *(u32 *)(param_2 + 8);
    *(u8 *)(*(u32 *)piVar4 + 0x988) = 0;
    return result;
}
