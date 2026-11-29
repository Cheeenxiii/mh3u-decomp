/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "game/cParticleNode.h"

u8 cParticleNode_vf6(cParticleNode *this, s32 param_1, s32 param_2, u16 param_3)
{
    u8 result;
    s32 iVar4;
    s32 iVar5;
    s32 iVar6;
    u32 uVar1;

    result = cParticleManager_vf6((cParticleManager *)this, param_1, param_2, param_3);
    if (result != 0) {
        iVar5 = *(s32 *)(*(s32 *)((u8 *)this + 4) + 0xf4);
        iVar6 = *(s32 *)(iVar5 + 100);
        iVar4 = iVar6 + param_2 * 0x10;
        if ((*(u32 *)(iVar4 + 4) & 0xffffff00) == 0) {
            iVar6 = 0;
        } else {
            iVar6 = iVar6 + (*(u32 *)(iVar4 + 4) >> 8);
        }
        *(s32 *)((u8 *)this + 0x30) = iVar6;
        if ((*(u32 *)(iVar4 + 8) & 0xffffff00) == 0) {
            iVar5 = 0;
        } else {
            iVar5 = *(s32 *)(iVar5 + 100) + (*(u32 *)(iVar4 + 8) >> 8);
        }
        *(s32 *)((u8 *)this + 0x34) = iVar5;
        *(u8 *)((u8 *)this + 0x3c) = (u8)*(s32 *)(iVar4 + 4);
        *(u32 *)((u8 *)this + 0x3c) =
            (*(u32 *)((u8 *)this + 0x3c) & 0xffff0fff) |
            ((*(u32 *)(iVar4 + 8) & 0xf0) << 8);
        *(s16 *)((u8 *)this + 0x1f0) = (s16)*(s32 *)(*(s32 *)((u8 *)this + 0x2c) + 0xc);
        if ((*(u32 *)(*(s32 *)((u8 *)this + 0x2c) + 8) & 4) == 0) {
            uVar1 = *(u32 *)((u8 *)this + 0x4c) >> 0x1c;
            if (uVar1 == 0) {
                *(s16 *)((u8 *)this + 0x1f0) =
                    (s16)(((u32)*(s16 *)((u8 *)this + 0x1f0) * 5) >> 4);
            } else if (uVar1 == 1) {
                *(s16 *)((u8 *)this + 0x1f0) =
                    (s16)(((u32)*(s16 *)((u8 *)this + 0x1f0) * 9) >> 4);
            }
        }
        if ((*(u32 *)((u8 *)this + 0x1f0) & 0xffff) == 0) {
            *(s16 *)((u8 *)this + 0x1f0) = 1;
        }
        *(s16 *)((u8 *)this + 0x1f2) = *(s16 *)((u8 *)this + 0x1f0);
        iVar4 = func_00a1bd20((s32)this);
        *(u32 *)((u8 *)this + 0x1c) = (iVar4 + 0xf & 0xfffffff0) + 0x60;
        result = 1;
    }
    return result;
}
