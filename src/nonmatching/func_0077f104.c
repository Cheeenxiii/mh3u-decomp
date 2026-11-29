/* Not matching yet: equivalent code, a few instructions differ. */
/* name: updateState */
#include "types.h"

extern void uEm025_initAttack(void *);
extern void func_00833b0c(void *);
extern void func_00852f0c(void *);
extern void func_0082fe88(void *, s32);
extern void func_00833d88(void *);
extern s32 func_005aef18(void *, s32, s32);
extern void *func_008959c0(s32, s32);
extern void calcDistance_005858f4(void);
extern void setState_0082a06c(void *, s32, s32);
extern void func_00828828(void *, s32, s32, s32);

extern s32 DAT_0077f26c;
extern s8 *DAT_0077f270;
extern s32 *DAT_0077f274;
extern s32 DAT_0077f278;

void func_0077f104(void *self)
{
    s32 *piVar6;
    s8 cVar1;
    s32 iVar2;
    s32 iVar3;
    u32 uVar4;
    s32 iVar5;
    s8 *p;
    float fVar8;

    uEm025_initAttack(self);
    func_00833b0c(self);
    func_00852f0c(self);
    piVar6 = (s32 *)((u8 *)self + 0x1a48);
    cVar1 = *(s8 *)(*piVar6 + 5);
    if (cVar1 == 0) {
        *(u8 *)(*piVar6 + 5) = 1;
        func_0082fe88(self, 4);
        func_00828828(self, 1, 0, 0);
        func_00833d88(self);
        iVar3 = *piVar6;
        fVar8 = *(float *)(iVar3 + 0x28);
        *(float *)(iVar3 + 0x28) = fVar8 + **(float **)(iVar3 + 0x30);
        *(float *)(iVar3 + 0x2c) = fVar8;
        return;
    }
    if (cVar1 != 1) {
        return;
    }
    iVar3 = DAT_0077f26c;
    func_00833d88(self);
    iVar2 = func_005aef18((void *)(*piVar6 + 0x28), 0x1f, 0);
    if (iVar2 != 0) {
        iVar2 = (s32)func_008959c0(*DAT_0077f274, (s32)*(s8 *)(DAT_0077f270 + 0x2b));
        if (iVar2 == 0) {
            return;
        }
        uVar4 = *(u32 *)(iVar2 + 4) & 7;
        if (uVar4 != 2 && uVar4 != 1) {
            return;
        }
        p = *(s8 **)(iVar2 + 0xd5c);
        iVar5 = 0;
        if (*p != 0) {
            iVar5 = *(s32 *)(p + 0x6d4);
        }
        if (*p != 0 && iVar5 != 0) {
            calcDistance_005858f4();
            if (iVar3 < DAT_0077f278) {
                setState_0082a06c(self, 1, 1);
                return;
            }
        }
    }
    iVar3 = *piVar6;
    fVar8 = *(float *)(iVar3 + 0x28);
    *(float *)(iVar3 + 0x28) = fVar8 + **(float **)(iVar3 + 0x30);
    *(float *)(iVar3 + 0x2c) = fVar8;
}
