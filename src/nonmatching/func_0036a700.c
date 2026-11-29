/* Not matching yet: equivalent code, a few instructions differ. */
/* name: updateFarm */ 
#include "types.h"

extern u32 func_003684d0(void *, void *, s32);
extern void activate(void *);
extern void uIDCockpitSign_showParts(void *, void *, u32);
extern void func_0036a31c(void *, void *, u16 *);
extern u32 func_0057b7b0(u32);
extern void setString_00535ba4(void *, void *, void *);
extern void *func_0057ab4c(s32);
extern void func_0057aba0(u32);
extern void func_0053541c(void *, s32 *, s32 *, u32);
extern void uDrawIDGUI_setColor(void *, float *);
extern void func_0051f194(void *, void *, u32);
extern void func_00535c80(void *, void *, s32);

void func_0036a700(void *this, u16 *param_2)
{
    u32 uVar1;
    void *puVar2;
    s32 iVar3;
    void *iVar4;
    s32 local_30;
    s32 iStack_2c;
    float local_28;
    u32 uStack_24;
    u32 uStack_20;
    u32 uStack_1c;

    iVar4 = (void *)((u8 *)this + 0x290);
    uVar1 = func_003684d0(this, iVar4, 5);
    activate((u8 *)this + 0x290);
    uIDCockpitSign_showParts(this, iVar4, uVar1);
    iVar3 = *(s32 *)((u8 *)this + 0x298);
    func_0036a31c(this, iVar4, param_2);
    if (*param_2 != 0) {
        puVar2 = (void *)func_0057b7b0((u32)*param_2);
        setString_00535ba4(this, *(void **)((u8 *)this + iVar3 * 0x2c + 0x408), puVar2);
        return;
    }
    iVar4 = func_0057ab4c(0);
    func_0057aba0((u32)*param_2);
    func_0053541c(this, &local_30, &iStack_2c, (u32)*(u8 *)((u8 *)iVar4 + 4));
    iVar4 = (void *)((u8 *)this + iVar3 * 0x14);
    if (*(s32 *)((u8 *)iVar4 + 0x458) != 0) {
        uStack_1c = (u32)(float)(iStack_2c + 0x16);
        local_28 = (float)local_30;
        uStack_24 = (u32)(float)iStack_2c;
        uStack_20 = (u32)(float)(local_30 + 0x16);
        uDrawIDGUI_setColor(*(void **)((u8 *)iVar4 + 0x458), &local_28);
    }
    func_0051f194(*(void **)((u8 *)iVar4 + 0x460), *(void **)((u8 *)iVar4 + 0x464), (u32)*param_2);
    iVar3 = (s32)((u8 *)this + iVar3 * 0x2c);
    setString_00535ba4(this, *(void **)((u8 *)iVar3 + 0x408), 0);
    func_00535c80(this, *(void **)((u8 *)iVar3 + 0x408), 1);
}
