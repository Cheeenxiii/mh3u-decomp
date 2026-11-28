/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "game/uEm032.h"

/* name: calcAttack */

extern void *FUN_0084d3d0(uEm032 *this);
extern void *FUN_008959c0(void *param_1, u32 param_2);
extern s32 FUN_005c0700(void *param_1, u8 param_2, s32 param_3, u32 param_4);
extern s32 FUN_0083bc80(uEm032 *param_1, u8 *param_2, s32 param_3, u32 param_4);
extern s32 FUN_00a39cfc(void *param_1, u32 param_2);
extern s32 FUN_00a3a450(void *param_1, u32 param_2);

extern u8 DAT_00842a38[];
extern u8 DAT_00842a3c[];
extern void *DAT_00842a40[];
extern void *DAT_00842a44[];

s32 uEm032_calcAttack(uEm032 *this, u32 index)
{
    u8 *work;
    u8 *base;
    u8 **param;
    s32 attack;
    u8 *data;
    u32 offset;
    void *object;
    u8 *billboard;
    u8 *adjust;
    u32 kind;

    work = FUN_0084d3d0(this);
    offset = index * 4 + 0x2c8;
    base = *(u8 **)(DAT_00842a38 + (u32)this);
    param = *(u8 ***)(work + 0x2c);
    attack = *(s32 *)(base + offset);
    data = param != 0 ? *param : 0;
    if (data == 0) {
        data = DAT_00842a3c;
    }

    object = FUN_008959c0(DAT_00842a40[0], index);
    if (object == 0) {
        return 0;
    }

    kind = *(u32 *)((u8 *)object + 4) & 7;
    if (kind != 2 && kind != 1) {
        return 0;
    }

    billboard = *(u8 **)((u8 *)object + 0xd5c);
    if (*billboard != 0 &&
        FUN_005c0700(DAT_00842a44[0], billboard[0x3c],
                     (s32)base, offset) == 0 &&
        FUN_0083bc80(this, billboard, (s32)base, offset) != 0) {
        adjust = *(u8 **)(data + 8);

        if (*(u32 *)(adjust + 0xc) != 0 &&
            FUN_00a39cfc(object, *(u32 *)(adjust + 0xc)) != 0) {
            attack += *(s32 *)(adjust + 0x10);
        }

        if (*(u32 *)(adjust + 0x14) != 0 &&
            FUN_00a3a450(object, *(u32 *)(adjust + 0x14)) != 0) {
            attack += *(s32 *)(adjust + 0x18);
        }
    }

    if (attack < 0) {
        attack = 0;
    }

    return attack;
}
