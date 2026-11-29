/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "game/uIDLobbyFarmFarm1.h"

typedef struct {
    f32 x;
    f32 y;
    f32 z;
    f32 w;
} FuncVector4;

extern u32 FUN_003684d0(void *, void *, s32);
extern void FUN_0051d40c(void *);
extern void FUN_0036aec8(void *, void *, u32);
extern void FUN_0036a31c(void *, void *, u16 *);
extern void *FUN_0057b7b0(u16);
extern void *FUN_0057ab4c(s32);
extern void FUN_0057aba0(u16);
extern void FUN_0053541c(void *, s32 *, s32 *, u8);
extern void FUN_003257a0(void *, FuncVector4 *);
extern void FUN_0051f194(void *, void *, u16);
extern void FUN_00535ba4(void *, void *, void *);
extern void FUN_00535c80(void *, void *, s32);

/* name: updateFarm */
void func_0036a700(uIDLobbyFarmFarm1 *this, u16 *param_2)
{
    s32 local_30;
    s32 iStack_2c;
    FuncVector4 local_28;
    u8 *iVar4;
    u32 uVar1;
    s32 iVar3;
    void *puVar2;

    iVar4 = (u8 *)this + 0x290;
    uVar1 = FUN_003684d0(this, iVar4, 5);
    FUN_0051d40c(iVar4);
    FUN_0036aec8(this, iVar4, uVar1);
    iVar3 = *(s32 *)(iVar4 + 8);
    FUN_0036a31c(this, iVar4, param_2);

    if (*param_2 != 0) {
        puVar2 = FUN_0057b7b0(*param_2);
        FUN_00535ba4(
            this,
            *(void **)((u8 *)this + iVar3 * 0x2c + 0x408),
            puVar2
        );
        return;
    }

    iVar4 = (u8 *)FUN_0057ab4c(0);
    FUN_0057aba0(*param_2);
    FUN_0053541c(this, &local_30, &iStack_2c, *(u8 *)(iVar4 + 4));

    iVar4 = (u8 *)this + iVar3 * 0x14;
    if (*(s32 *)(iVar4 + 0x458) != 0) {
        local_28.w = (f32)(u32)(iStack_2c + 0x16);
        local_28.x = (f32)local_30;
        local_28.y = (f32)iStack_2c;
        local_28.z = (f32)(u32)(local_30 + 0x16);
        FUN_003257a0(*(void **)(iVar4 + 0x458), &local_28);
    }

    FUN_0051f194(
        *(void **)(iVar4 + 0x460),
        *(void **)(iVar4 + 0x464),
        *param_2
    );

    iVar4 = (u8 *)this + iVar3 * 0x2c;
    FUN_00535ba4(this, *(void **)(iVar4 + 0x408), 0);
    FUN_00535c80(this, *(void **)(iVar4 + 0x408), 1);
}
