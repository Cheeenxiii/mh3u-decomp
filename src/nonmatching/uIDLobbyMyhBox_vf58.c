/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "game/uIDLobbyMyhBox.h"

extern u32 DAT_0037ed80[];

void uIDLobbyMyhBox_vf58(uIDLobbyMyhBox *this)
{
    u32 *puVar1;
    s32 iVar2;
    u32 uVar3;
    u32 uVar4;
    u32 uVar5;
    u32 *puVar6;
    u32 uVar7;
    u32 local_18;
    u32 uStack_14;
    u32 uStack_10;
    u32 i;

    (*(void (**)(uIDLobbyMyhBox *, s32))(*(u32 *)this + 0x70))(this, 0);

    puVar1 = DAT_0037ed80;
    iVar2 = *(s32 *)((u8 *)this + 0xf8);
    uVar5 = *DAT_0037ed80;
    uVar3 = DAT_0037ed80[1];
    uVar7 = DAT_0037ed80[2];
    puVar6 = DAT_0037ed80 + 3;

    if (iVar2 != 0) {
        uVar4 = *(u32 *)(iVar2 + (uVar5 & 0xffff) * 4);
    } else {
        uVar4 = 0;
    }
    *(u32 *)((u8 *)this + 0x1e8) = uVar4;

    if (iVar2 != 0) {
        uVar4 = *(u32 *)(iVar2 + (uVar5 >> 16) * 4);
    } else {
        uVar4 = 0;
    }
    *(u32 *)((u8 *)this + 0x1ec) = uVar4;

    if (iVar2 != 0) {
        uVar5 = uVar3 & 0xffff;
        uVar3 = uVar3 >> 16;
        uVar4 = *(u32 *)(iVar2 + uVar5 * 4);
    } else {
        uVar4 = 0;
    }
    *(u32 *)((u8 *)this + 0x1f0) = uVar4;

    if (iVar2 != 0) {
        uVar4 = *(u32 *)(iVar2 + uVar3 * 4);
    } else {
        uVar4 = 0;
    }
    *(u32 *)((u8 *)this + 0x1f4) = uVar4;

    if (iVar2 != 0) {
        uVar4 = *(u32 *)(iVar2 + (uVar7 & 0xffff) * 4);
    } else {
        uVar4 = 0;
    }
    *(u32 *)((u8 *)this + 0x1f8) = uVar4;

    uStack_10 = puVar1[5];
    local_18 = *puVar6;
    uStack_14 = puVar1[4];

    for (i = 0; i < 4; i++) {
        uVar7 = (u32)*(u16 *)((u8 *)&local_18 + i * 2);
        uVar5 = uVar7;
        if (uVar7 < *(u32 *)((u8 *)this + 0x100)) {
            uVar5 = *(u32 *)(*(s32 *)((u8 *)this + 0x10c) + uVar7 * 4);
        }
        if (*(u32 *)((u8 *)this + 0x100) <= uVar7) {
            uVar5 = 0;
        }
        *(u32 *)((u8 *)this + 0x1fc + i * 4) = uVar5;
    }

    /* FUN_0051e9b4 */
    {
        extern void FUN_0051e9b4(s32, s32, s32, s32, s32, s32, s32, s32);
        FUN_0051e9b4((s32)((u8 *)this + 0x20c),
                     *(s32 *)((u8 *)this + 0x1e8),
                     *(s32 *)((u8 *)this + 0x1ec),
                     *(s32 *)((u8 *)this + 0x1f0),
                     *(s32 *)((u8 *)this + 0x204),
                     *(s32 *)((u8 *)this + 0x208),
                     0, 0);
    }

    *(u32 *)((u8 *)this + 0x24c) = *(u32 *)(*(s32 *)((u8 *)this + 0x1f8) + 0xa8);
}
