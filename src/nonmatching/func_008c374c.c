/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "game/uPlayer.h"

s32 func_001988c0(u8 *);
s32 func_008cd8c0(u8 *, s32, s32, s32);
s32 func_008eb3e4(u8 *, s32);
s32 func_008f9574(u8 *, s32);
s32 func_008fa314(u8 *, s32, s32, s32);
u16 func_008fb45c(u8 *);
u8 uPlayerPreview_setUnitParam(u8 *, u8 *, s32);
s32 uPlayer_calcDeltaMatrix(u8 *, u8 *);
s32 updateBoneScale(s32, s32, u8, s32 *);
extern s32 data_00c7f4b0;

/* name: updateUnitParam */
void func_008c374c(u8 *arg0, s32 arg1) {
    u8 sp8[64];
    u8 *piVar8;
    u8 *psVar9;
    u8 cVar1;
    u8 bVar2;
    u8 bVar7;
    u16 uVar3;
    u32 uVar5;
    s32 iVar6;
    u8 var_r2;

    if (arg1 == 2 || arg1 == 3 || arg1 == 4) {
        func_008f9574(arg0, 2);
    }
    piVar8 = arg0 + 0xD5C;
    cVar1 = *(u8 *)(*(u8 **)(arg0 + 0xD5C) + 7);
    psVar9 = (u8 *)(data_00c7f4b0 + arg1 * 0x20);
    if (cVar1 == 0) {
        func_008fa314(arg0, 0, 1, 0);
        uVar3 = uPlayerPreview_setUnitParam(arg0, psVar9, 0);
        *(u8 *)(*(u8 **)(arg0 + 0xD5C) + 7) = (u8)uVar3;
        *(u8 *)(*(u8 **)(arg0 + 0xD5C) + 9) = 0;
        if (arg1 != 2 && arg1 != 3 && arg1 != 4) {
            *(u8 *)(*(u8 **)(arg0 + 0xD5C) + 0x452) = *(u8 *)(*(u8 **)(arg0 + 0xD5C) + 0x453);
            return;
        }
        bVar7 = *(u8 *)(*(u8 **)(arg0 + 0xD5C) + 0x452) + 1;
        *(u8 *)(*(u8 **)(arg0 + 0xD5C) + 0x452) = bVar7;
        bVar2 = *(u8 *)(*(u8 **)(arg0 + 0xD5C) + 0x453);
        if (bVar2 < bVar7) {
            *(u8 *)(*(u8 **)(arg0 + 0xD5C) + 0x452) = bVar2;
        }
        return;
    }
    if (cVar1 == 1) {
        uVar3 = func_008fb45c(arg0);
        if (uVar3 != 0) {
            *(u8 *)(*(u8 **)(arg0 + 0xD5C) + 7) = *(u8 *)(*(u8 **)(arg0 + 0xD5C) + 7) + 1;
            uPlayerPreview_setUnitParam(arg0, psVar9, 1);
            return;
        }
        return;
    }
    if (cVar1 != 2) {
        return;
    }
    uVar3 = func_008fb45c(arg0);
    if (uVar3 != 0) {
        func_008cd8c0(arg0, 0, 4, 0);
        return;
    }
    if (*(u8 *)(*(u8 **)(arg0 + 0xD5C) + 9) != 0) {
        return;
    }
    uVar5 = func_001988c0(arg0);
    if (uVar5 == 0x450) {
        iVar6 = func_008eb3e4(arg0, 0);
        if (iVar6 != 0) {
            *(u8 *)(*(u8 **)(arg0 + 0xD5C) + 9) = 1;
            uPlayer_calcDeltaMatrix(arg0, sp8);
            var_r2 = ((u8 (**)(u8 *))(*(void **)(arg0)))[0x84 / 4](arg0);
            iVar6 = 9;
            bVar2 = *(u8 *)(*(u8 **)(arg0 + 0xC00 + 0x15C) + 0x3C);
            updateBoneScale(bVar2 + 0x27, iVar6, var_r2, (s32 *)sp8);
            return;
        }
        return;
    }
    iVar6 = func_008eb3e4(arg0, 0);
    if (iVar6 != 0) {
        *(u8 *)(*(u8 **)(arg0 + 0xD5C) + 9) = 1;
        uPlayer_calcDeltaMatrix(arg0, sp8);
        var_r2 = ((u8 (**)(u8 *))(*(void **)(arg0)))[0x84 / 4](arg0);
        iVar6 = 8;
        bVar2 = *(u8 *)(*(u8 **)(arg0 + 0xC00 + 0x15C) + 0x3C);
        updateBoneScale(bVar2 + 0x27, iVar6, var_r2, (s32 *)sp8);
        return;
    }
    return;
}
