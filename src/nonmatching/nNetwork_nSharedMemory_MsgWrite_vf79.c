/* Not matching yet: equivalent code, a few instructions differ. */
#include "engine/nNetwork/nSharedMemory/MsgWrite.h"

s32 func_00252f34(u8 *);
s32 func_003e90dc(u8 *, s32, s32, s32);
s32 func_003fc604(s32);
s32 func_003fc74c(u8 *);
s32 func_0046cc50(s32);
s32 init_0046cd98(u8 *);
s32 func_00945724(s32, s32, s32, s32);
void func_00945ab4(u8 *, s32);
s32 sendSearchFilterRequest(s32, s32, u8 *, s32);
s32 func_0094a398(u8 *, s32, s32);

/* name: vf79 */
void nNetwork_nSharedMemory_MsgWrite_vf79(u8 *arg0, s32 arg1, u32 arg2, u8 *arg3, u8 *arg4) {
    u32 *puVar3;
    u32 uVar8;
    s32 iVar4;
    s32 iVar5;
    u32 *puVar6;
    s32 *piVar7;
    u32 uVar1;
    u32 uVar2;
    s32 local_78[16];
    u32 local_38[10];
    s32 i;

    puVar3 = (u32 *)(*(s32 *)(*(s32 *)((u8 *)arg0 + 4) + 0xe18) + 0x7a1c);
    uVar8 = *puVar3 | 1;
    *puVar3 = uVar8;
    func_00945ab4((u8 *)(*(s32 *)((u8 *)arg0 + 4) + 0xe18), (s32)uVar8);
    func_00945724(*(s32 *)((u8 *)arg0 + 4) + 0xe18, arg2, -1, (s32)arg3);
    func_003e90dc((u8 *)(*(s32 *)((u8 *)arg0 + 4)) + 4, 3, (s32)-1, (s32)arg3);
    func_0094a398((u8 *)(*(s32 *)((u8 *)arg0 + 4)), 1, 0);

    uVar1 = 0x949958;
    iVar4 = *(s32 *)((u8 *)arg0 + 4);
    iVar5 = *(s32 *)(iVar4 + 0xe18);
    if ((*(u32 *)(0x94995c + iVar5) != arg2) &&
        ((*(u32 *)(0x949960 + iVar5) & 1) != 0) &&
        ((*(u32 *)(iVar5 + *(u32 *)(0x94995c + iVar5) * 0xb4 + 0x7524) & 2) != 0)) {
        puVar6 = (u32 *)func_00252f34((u8 *)local_38);
        uVar2 = 0x949964;
        ((u8 *)(puVar6 + 2))[0] = 1;
        puVar6[0] = uVar2;
        puVar6[1] = 0;
        sendSearchFilterRequest(iVar4, arg2, (u8 *)local_38, 0x10);
        local_38[0] = uVar1;
    }

    iVar5 = *(s32 *)(iVar4 + 0xe18);
    if (((*(u32 *)(0x949960 + iVar5) & 1) != 0) &&
        (*(s32 *)(iVar5 + 0x7a14) == *(s32 *)(iVar5 + 0x7a18))) {
        func_003fc74c((u8 *)local_38);
        func_003fc604((s32)local_38);
        sendSearchFilterRequest(iVar4, arg2, (u8 *)local_38, 0x10);
        local_38[0] = uVar1;
        init_0046cd98((u8 *)local_38);
        func_0046cc50((s32)local_38);
        sendSearchFilterRequest(iVar4, arg2, (u8 *)local_38, 0x10);
        local_38[0] = uVar1;
    }

    if (*(s32 *)(iVar4 + 0xe6c) != 7) {
        local_78[0] = *(s32 *)(iVar4 + 0xe1c);
        local_78[1] = *(s32 *)(iVar4 + 0xe20);
        local_78[2] = *(s32 *)(iVar4 + 0xe24);
        local_78[3] = *(s32 *)(iVar4 + 0xe28);
        local_78[4] = *(s32 *)(iVar4 + 0xe2c);
        local_78[5] = *(s32 *)(iVar4 + 0xe30);
        local_78[6] = *(s32 *)(iVar4 + 0xe34);
        local_78[7] = *(s32 *)(iVar4 + 0xe38);
        local_78[15] = *(s32 *)(iVar4 + 0xe58);
        local_78[8] = *(s32 *)(iVar4 + 0xe3c);
        local_78[9] = *(s32 *)(iVar4 + 0xe40);
        local_78[10] = *(s32 *)(iVar4 + 0xe44);
        local_78[11] = *(s32 *)(iVar4 + 0xe48);
        local_78[12] = *(s32 *)(iVar4 + 0xe4c);
        local_78[13] = *(s32 *)(iVar4 + 0xe50);
        local_78[14] = *(s32 *)(iVar4 + 0xe54);

        for (i = 0; i < 16; i++) {
            piVar7 = (s32 *)local_78[i];
            if (piVar7 != 0) {
                ((void (*)(s32 *, u32, u8 *))(*(u32 *)(*piVar7 + 0x20)))(piVar7, arg2, arg3);
            }
        }
    }
}
