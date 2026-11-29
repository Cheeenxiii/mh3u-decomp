/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "game/uIDLobbyShoTrade2.h"

void cGUIInst_playSequence(u8 *arg0, s32 arg1, s32 arg2);
void func_00535fa8(void *self, s32 a, s32 on);
u8 *func_00a2dd50(u8 *arg0, s32 arg1);
void **findEntryIndex_00a2dd74(u8 *arg0, s32 arg1);
s32 updateState_0054937c(u8 *arg0);
extern s32 cGUIVarInt_DTI;
extern s32 data_00b08da8;
extern u32 DAT_003f08f4[];
extern u32 DAT_003f08f8;

/* name: updateLobbyShoTrade2 */
void uIDLobbyShoTrade2_vf58(u8 *arg0) {
    u8 *piVar1;
    s32 iVar2;
    u32 uVar3;
    u32 uVar4;
    s32 iVar5;
    u32 local_68[20];
    s32 i;

    updateState_0054937c(arg0);
    ((void (*)(u8 *, s32))(*(void (**)(void))(*(u32 *)arg0 + 0x70)))(arg0, 1);

    piVar1 = *(u8 **)(arg0 + 0xf8);
    if (piVar1 == 0) iVar2 = 0; else iVar2 = *(s32 *)(piVar1 + 0xc4);
    *(s32 *)(arg0 + 0x190) = iVar2;

    uVar3 = *(u32 *)(arg0 + 0x100);
    if (uVar3 == 0) uVar4 = 0; else uVar4 = **(u32 **)(arg0 + 0x10c);
    *(u32 *)(arg0 + 0x1e8) = uVar4;
    if (uVar3 < 2) uVar4 = 0; else uVar4 = *(u32 *)(*(u32 *)(arg0 + 0x10c) + 4);
    *(u32 *)(arg0 + 0x1ec) = uVar4;
    if (uVar3 < 3) uVar4 = 0; else uVar4 = *(u32 *)(*(u32 *)(arg0 + 0x10c) + 8);
    *(u32 *)(arg0 + 0x1f4) = uVar4;
    if (uVar3 < 4) uVar4 = 0; else uVar4 = *(u32 *)(*(u32 *)(arg0 + 0x10c) + 0xc);
    *(u32 *)(arg0 + 0x1f0) = uVar4;

    iVar2 = 0;
    if (piVar1 != 0) iVar2 = *(s32 *)piVar1;
    if (piVar1 != 0 && iVar2 != 0) {
        uVar4 = 0;
        if (*(s32 *)(iVar2 + 0xf4) != 0) uVar4 = *(u32 *)(*(s32 *)(iVar2 + 0xf4) + 0x10);
        *(u32 *)(arg0 + 0x1f8) = uVar4;
        uVar4 = 0;
        if (*(s32 *)(iVar2 + 0xf4) != 0) uVar4 = *(u32 *)(*(s32 *)(iVar2 + 0xf4) + 0x20);
        *(u32 *)(arg0 + 0x1fc) = uVar4;
    }

    iVar2 = (s32)func_00a2dd50(arg0, 0x50);
    if (iVar2 != 0) {
        uVar4 = 0;
        if (*(s32 *)(iVar2 + 0xf4) != 0) uVar4 = *(u32 *)(*(s32 *)(iVar2 + 0xf4) + 0x10);
        *(u32 *)(arg0 + 0x200) = uVar4;
        uVar4 = 0;
        if (*(s32 *)(iVar2 + 0xf4) != 0) uVar4 = *(u32 *)(*(s32 *)(iVar2 + 0xf4) + 0x20);
        *(u32 *)(arg0 + 0x204) = uVar4;
    }

    for (i = 0; i < 20; i++) local_68[i] = DAT_003f08f4[i];

    iVar2 = 0;
    do {
        if (*(u32 *)(arg0 + 0xf8) == 0) uVar4 = 0;
        else uVar4 = *(u32 *)(*(u32 *)(arg0 + 0xf8) + (u16)local_68[iVar2] * 4);
        *(u32 *)(arg0 + 0x208 + iVar2 * 4) = uVar4;

        uVar4 = 0;
        if (*(u32 *)(arg0 + 0xf8) != 0)
            uVar4 = *(u32 *)(*(u32 *)(arg0 + 0xf8) + (u16)local_68[5 + iVar2] * 4);
        *(u32 *)(arg0 + 0x230 + iVar2 * 4) = uVar4;

        if (*(u32 *)(arg0 + 0xf8) != 0) {
            iVar5 = *(s32 *)(*(u32 *)(arg0 + 0xf8) + (u16)local_68[10 + iVar2] * 4);
            if (iVar5 != 0) {
                iVar5 = *(s32 *)(iVar5 + 0xf4);
                uVar4 = 0;
                if (iVar5 != 0) uVar4 = *(u32 *)(iVar5 + 4);
                *(u32 *)(arg0 + 0x258 + iVar2 * 4) = uVar4;
                if (*(u32 *)(arg0 + 0xf8) == 0) { iVar2++; if (iVar2 < 10) continue; else break; }
            }
            iVar5 = *(s32 *)(*(u32 *)(arg0 + 0xf8) + (u16)local_68[15 + iVar2] * 4);
            if (iVar5 != 0) {
                iVar5 = *(s32 *)(iVar5 + 0xf4);
                uVar4 = 0;
                if (iVar5 != 0) uVar4 = *(u32 *)(iVar5 + 4);
                *(u32 *)(arg0 + 0x280 + iVar2 * 4) = uVar4;
            }
        }
        iVar2++;
    } while (iVar2 < 10);

    piVar1 = (u8 *)findEntryIndex_00a2dd74(arg0, 8);
    if (piVar1 != 0) {
        iVar2 = (*(s32 (**)(u8 *))(*(u32 *)piVar1 + 0x14))(piVar1);
        if (*(s32 *)(iVar2 + 4) != *(s32 *)(DAT_003f08f8 + 4)) {
            for (iVar2 = *(s32 *)(iVar2 + 0x10); iVar2 != 0; iVar2 = *(s32 *)(iVar2 + 0x10)) {
                if (*(s32 *)(iVar2 + 4) == *(s32 *)(DAT_003f08f8 + 4)) goto LAB;
            }
            piVar1 = 0;
        }
    }
LAB:
    *(u8 **)(arg0 + 0x2a8) = piVar1;
    if (piVar1 != 0) cGUIInst_playSequence(piVar1, 0, 0);
    func_00535fa8(arg0, 0x88, 0);
}
