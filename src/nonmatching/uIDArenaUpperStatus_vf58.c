/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "game/uIDArenaUpperStatus.h"

/* name: updateArenaUpperStatus */
void uIDArenaUpperStatus_vf58(uIDArenaUpperStatus *this)
{
    s32 i;
    s32 iVar3;
    f32 local_20;
    u32 local_1c;
    u32 local_18;
    u32 local_14;

    updateState_0054937c((int *)this);

    for (i = 0; i < 0x18; i++) {
        iVar3 = func_00a2dd50((int)this, i + 0x34);
        *(u32 *)((u8 *)this + 0x20c + i * 4) = func_003e522c(iVar3);
    }

    iVar3 = func_00a2dd50((int)this, 0x17);
    *(s32 *)((u8 *)this + 0x26c) = iVar3;
    func_00535ddc(&local_20, iVar3);
    *(f32 *)((u8 *)this + 0x270) = local_20;
    *(u32 *)((u8 *)this + 0x274) = local_1c;
    *(u32 *)((u8 *)this + 0x278) = local_18;
    *(u32 *)((u8 *)this + 0x27c) = local_14;

    iVar3 = 0;
    if (*(s32 *)((u8 *)this + 0xf8) != 0) {
        iVar3 = *(s32 *)(*(s32 *)((u8 *)this + 0xf8) + 0xc);
    }
    *(u32 *)(iVar3 + 0x70) &= 0xfffffffe;

    iVar3 = 0;
    if (*(s32 *)((u8 *)this + 0xf8) != 0) {
        iVar3 = *(s32 *)(*(s32 *)((u8 *)this + 0xf8) + 0x7c);
    }
    *(u32 *)(iVar3 + 0x70) &= 0xfffffffe;

    iVar3 = 0;
    if (*(s32 *)((u8 *)this + 0xf8) != 0) {
        iVar3 = *(s32 *)(*(s32 *)((u8 *)this + 0xf8) + 0x84);
    }
    *(u32 *)(iVar3 + 0x70) &= 0xfffffffe;

    iVar3 = 0;
    if (*(s32 *)((u8 *)this + 0xf8) != 0) {
        iVar3 = *(s32 *)(*(s32 *)((u8 *)this + 0xf8) + 0x80);
    }
    *(u32 *)(iVar3 + 0x70) &= 0xfffffffe;
}
