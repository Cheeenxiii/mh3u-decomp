/* Not matching yet: equivalent code, a few instructions differ. */
/* name: sLtRender_updateFrameBuffers */
#include "game/sLtRender.h"

void func_00ac1b64(void);
s32 func_00ac0480(void);
s32 func_00ac1ff8(s32, s32, s32, s32, s32);
s32 func_00ac2448(s32);
s32 allocMemory_00ac0204(s32);
s32 sLtRender_measureRenderTime(sLtRender *);

void func_0098d048(sLtRender *this) {
    u32 uVar1;
    u32 uVar2;
    u32 uVar7;
    u32 *puVar3;
    u32 *puVar4;
    u32 *puVar5;
    s32 iVar6;

    puVar3 = (u32 *)((u8 *)this + 0x6d54);
    uVar7 = *(u32 *)((u8 *)this + 0x6bb0);
    uVar2 = *(u32 *)((u8 *)this + 0x6d58);
    uVar1 = *puVar3;

    if ((uVar7 & 2) == 0) {
        iVar6 = (s32)this + ((~uVar1 & 1) << 5);
        *puVar3 = (uVar1 == 0);
        puVar4 = (u32 *)((u8 *)this + ((~uVar1 & 1) << 5) + 0x6c34);
        iVar6 = iVar6 + 0x6c94;
        puVar5 = (u32 *)((u8 *)this + ((~uVar2 & 1) << 5) + 0x6cf4);
        if (uVar2 == 0) {
            uVar2 = 1;
        } else {
            uVar2 = 0;
        }
    } else {
        if (uVar1 < 2) {
            puVar4 = (u32 *)((u8 *)this + (uVar1 << 5) + 0x6c54);
            iVar6 = (s32)this + (uVar1 << 5) + 0x6cb4;
        } else {
            puVar4 = (u32 *)((u8 *)this + 0x6c34);
            iVar6 = (s32)this + 0x6c94;
        }
        if (uVar2 < 2) {
            puVar5 = (u32 *)((u8 *)this + (uVar2 << 5) + 0x6d14);
        } else {
            puVar5 = (u32 *)((u8 *)this + 0x6cf4);
        }
        if (uVar1 < 2) {
            uVar1 = uVar1 + 1;
        } else {
            uVar1 = 0;
        }
        *puVar3 = uVar1;
        if (uVar2 < 2) {
            uVar2 = uVar2 + 1;
        } else {
            uVar2 = 0;
        }
    }

    *(u32 *)((u8 *)this + 0x6d58) = uVar2;
    uVar1 = *(u32 *)((u8 *)this + 0x6b98);
    if ((uVar7 & 0x400) != 0) {
        uVar1 ^= 1;
    }

    allocMemory_00ac0204(*(u32 *)((u8 *)this + (uVar1 << 2) + 0x88ec));
    func_00ac1b64();
    sLtRender_measureRenderTime(this);

    *(u32 *)((u8 *)this + 0x8904) = *puVar4;
    *(u32 *)((u8 *)this + 0x8908) = *puVar5;

    uVar1 = *(u32 *)((u8 *)this + 0x6bb0);
    if (((uVar1 & 0x40) != 0) && ((uVar1 & 0x1000000) != 0) && ((uVar1 & 0x6000000) == 0)) {
        func_00ac1ff8(0x400, puVar4[1], *(u32 *)((u8 *)iVar6 + 4), puVar4[4], puVar4[7]);
    } else {
        func_00ac1ff8(0x400, puVar4[1], puVar4[1], puVar4[4], puVar4[7]);
    }

    func_00ac1ff8(0x401, puVar5[1], 0, puVar5[4], puVar5[7]);
    func_00ac2448(0x402);
    func_00ac0480();
}
