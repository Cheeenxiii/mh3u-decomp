/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "game/uEm012.h"

/* name: checkStateCondition */

extern void *DAT_006fca8c;
extern u8 DAT_006fca90[];
extern s32 FUN_00a347bc(void *param_1, u8 param_2);
extern s32 FUN_00843c4c(void *param_1, s32 param_2);

u8 uEm012_vf76(uEm012 *this, u32 param_1)
{
    u8 **puVar4;
    u32 uVar2;
    s32 iVar3;

    puVar4 = (u8 **)((u8 *)this + 0x1a48);

    switch (param_1)
    {
    case 0:
        if ((*puVar4)[0xde] == 1)
        {
            return 1;
        }
        break;

    case 1:
        break;

    case 2:
        uVar2 = FUN_00a347bc(DAT_006fca8c, (*puVar4)[0xda]);
        if (((uVar2 != 1 || (*puVar4)[0xdb] != 9) &&
             (uVar2 = FUN_00a347bc(DAT_006fca8c, (*puVar4)[0xda]),
              uVar2 != 2 || (*puVar4)[0xdb] != 1)) &&
            (iVar3 = FUN_00843c4c(this, 0), iVar3 != 0))
        {
            return 1;
        }
        break;

    case 3:
        return DAT_006fca90[(u32)this];

    case 4:
        if (*(f32 *)((u8 *)this + 0x1e70) <= 0.0f)
        {
            break;
        }
        return 1;
    }

    return 0;
}
