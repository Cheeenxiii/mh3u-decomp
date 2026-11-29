/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "game/uEm019.h"

extern void uEm025_initAttack(uEm019 *this);
extern void func_00833b0c(uEm019 *this);
extern void func_00852f0c(uEm019 *this);
extern void func_0082fe88(uEm019 *this, s32 a);
extern void func_00833d88(uEm019 *this);
extern s32 func_005aef18(void *a, s32 b, s32 c);
extern void *func_008959c0(void *a, s32 b);
extern void calcDistance_005858f4(void);
extern void setState_0082a06c(uEm019 *this, s32 a, s32 b);

extern u32 DAT_0077f26c;
extern void *DAT_0077f270;
extern void *DAT_0077f274;
extern s32 DAT_0077f278;

void func_0077f104(uEm019 *this)
{
    s32 *piVar6;
    char cVar1;
    s32 iVar2;
    s32 iVar5;
    u32 uVar4;
    int bVar7;
    f32 fVar8;

    uEm025_initAttack(this);
    func_00833b0c(this);
    func_00852f0c(this);

    piVar6 = (s32 *)((u8 *)this + 0x1a48);
    cVar1 = *(char *)(*piVar6 + 5);
    if (cVar1 == 0) {
        *(u8 *)(*piVar6 + 5) = 1;
        func_0082fe88(this, 4);
    }
    if (cVar1 != 1) {
        return;
    }

    func_00833d88(this);
    iVar2 = func_005aef18((void *)(*piVar6 + 0x28), 0x1f, 0);
    if (iVar2 != 0) {
        iVar2 = (s32)func_008959c0(*(void **)DAT_0077f274, (s32)*(s8 *)((u8 *)DAT_0077f270 + 0x2b));
        if (iVar2 == 0) {
            return;
        }
        uVar4 = *(u32 *)(iVar2 + 4) & 7;
        if (uVar4 != 2 && uVar4 != 1) {
            return;
        }
        bVar7 = **(char **)(iVar2 + 0xd5c) != 0;
        iVar5 = 0;
        if (bVar7) {
            iVar5 = *(s32 *)(*(char **)(iVar2 + 0xd5c) + 0x6d4);
        }
        if (bVar7 && iVar5 != 0) {
            calcDistance_005858f4();
            if (DAT_0077f26c < *(s32 *)&fVar8) {
            }
        }
    }

    {
        s32 iVar3 = *piVar6;
        fVar8 = *(f32 *)(iVar3 + 0x28);
        *(f32 *)(iVar3 + 0x28) = fVar8 + **(f32 **)(iVar3 + 0x30);
        *(f32 *)(iVar3 + 0x2c) = fVar8;
    }
}
