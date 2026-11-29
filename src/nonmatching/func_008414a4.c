/* Not matching yet: equivalent code, a few instructions differ. */
/* name: updateEnemyParam */
#include "game/uEnemy.h"

extern s32 uEnemy_getTargetIndex(uEnemy *this, s32 param_3);
extern s32 uEnemy_calcDamage(uEnemy *this, s16 angle, u32 param_6, u32 flag);
extern void func_00844100(uEnemy *this);
extern void func_008395ac(uEnemy *this);
extern void func_0084fe88(uEnemy *this);
extern void func_00851620(uEnemy *this);
extern void func_0083c808(uEnemy *this);
extern void func_00846018(uEnemy *this);
extern void func_0084c6d4(uEnemy *this);

extern s32 DAT_00841614;
extern u32 *DAT_00841618;

void func_008414a4(uEnemy *this, s32 param_2, s32 param_3, s16 param_4, s32 param_5, u32 param_6)
{
    s32 iVar1;
    s32 iVar2;
    s32 iVar3;
    u32 uVar4;
    s32 *pTable;
    s16 *pEntry;

    switch (param_3) {
    case 0:
    case 1:
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
    case 8:
        iVar1 = uEnemy_getTargetIndex(this, param_3);
        if (iVar1 == -1) {
            return;
        }
        if (iVar1 == 0) {
            uVar4 = 4;
        } else {
            uVar4 = 8;
        }
        iVar3 = uEnemy_calcDamage(this, (s16)(param_4 + param_5), param_6, uVar4);
        pTable = *(s32 **)((u8 *)this + 0x1a48);
        pEntry = (s16 *)((u8 *)pTable + iVar1 * 0x10);
        iVar2 = DAT_00841614 + param_2 * 2;
        *(u16 *)((u8 *)pEntry + iVar2) = (u16)(iVar3 + *(u16 *)((u8 *)pEntry + iVar2));
        return;
    case 9:
    case 10:
    case 11:
    case 12:
    case 13:
        func_00844100(this);
        pTable = *(s32 **)((u8 *)this + 0x1a48);
        iVar3 = param_3 * 2 + 0x860;
        *(u16 *)((u8 *)pTable + iVar3) = (u16)(*(u16 *)((u8 *)pTable + iVar3) + param_5);
        if (param_3 == 13) {
            *(u8 *)(*(s32 **)((u8 *)this + 0x1a48) + 0xa2c) = (u8)param_2;
        }
        return;
    case 14:
        if (param_5 < 0x96) {
            func_008395ac(this);
            return;
        }
        func_0084fe88(this);
        return;
    case 15:
        break;
    default:
        return;
    }

    *(u16 *)(*(u32 *)((u8 *)DAT_00841618 + (u32)this) + 0x880) =
        *(u16 *)(*(u32 *)((u8 *)DAT_00841618 + (u32)this) + 0x880) | 2;
    if (param_5 > 199) {
        func_00851620(this);
        return;
    }
    if (param_5 > 0xb3) {
        func_0083c808(this);
        return;
    }
    if (param_5 < 0x96) {
        func_00846018(this);
        return;
    }
    func_0084c6d4(this);
}
