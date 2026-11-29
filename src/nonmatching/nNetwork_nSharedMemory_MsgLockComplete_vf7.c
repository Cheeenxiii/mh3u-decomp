/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "engine/nNetwork/nSharedMemory/MsgLockComplete.h"

extern void FUN_00949340(void *a, void *b);
extern s32 FUN_00949148(void *a);
extern u64 FUN_009491c8(void *a);
extern u32 FUN_00949188(void *a);

void nNetwork_nSharedMemory_MsgLockComplete_vf7(nNetwork_nSharedMemory_MsgLockComplete *self, void *param_2, void *param_3, u32 param_4)
{
    void *local_40[8];
    u8 local_1f;
    u8 local_1c[4];
    s32 iVar1;
    s32 iVar3;
    u8 unaff_r8;
    u64 uVar5;
    u32 uVar2;

    (void)param_3;
    (void)param_4;

    FUN_00949340(local_40, param_2);
    iVar1 = FUN_00949148(local_40);
    iVar3 = 0;
    unaff_r8 = 0;
    if (iVar1 > 0) {
        unaff_r8 = 1;
    }
    *(s16 *)((u8 *)self + 0x408) = (s16)iVar1;
    if (iVar1 > 0) {
        do {
            s32 iVar4;
            s32 r;

            r = ((s32 (**)(void *, void *, s32))(*(void **)local_40[0]))[0x34 / 4](local_40[0], local_1c, 1);
            iVar4 = (s32)self + iVar3 * 0x10;
            if (r != 1) {
                local_1f = unaff_r8;
            }
            *(u8 *)(iVar4 + 8) = local_1c[0];
            uVar5 = FUN_009491c8(local_40);
            *(u64 *)(iVar4 + 0x10) = uVar5;
            iVar3 = iVar3 + 1;
        } while (iVar3 < (s32)(u32)*(u16 *)((u8 *)self + 0x408));
    }
    uVar2 = FUN_00949188(local_40);
    *(u32 *)((u8 *)self + 0x410) = uVar2;
    FUN_00949374(local_40);
}
