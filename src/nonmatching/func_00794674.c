/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "game/uEm032.h"

extern void func_008310f0(uEm032 *p);
extern void func_0082fe88(uEm032 *p, s32 a);
extern s32 uEm034_calcHomingPos(uEm032 *p, s32 a, s32 b);
extern void func_00828e24(uEm032 *p);
extern void addVelocityToPosition_0082cee4(uEm032 *p, u32 *q);
extern void func_0082a878(uEm032 *p, s32 a, s32 b, s32 c);
extern void updateGauge_008437f4(uEm032 *p, s32 a, f32 b);
extern void func_00839968(uEm032 *p);

void func_00794674(uEm032 *this)
{
    u32 *piVar4;
    char cVar1;
    s32 iVar2;
    u32 uVar3;

    func_008310f0(this);
    piVar4 = (u32 *)((u8 *)this + 0x1A48);
    cVar1 = *(char *)(*piVar4 + 5);
    if (cVar1 == 0) {
        *(char *)(*piVar4 + 5) = 1;
        func_0082fe88(this, 2);
        func_0082a878(this, 1, 6, 0);
        updateGauge_008437f4(this, 2, 0.0f);
        func_00839968(this);
        *(f32 *)(*piVar4 + 0x268) = 0.0f;
    } else if (cVar1 == 1) {
        iVar2 = uEm034_calcHomingPos(this, 0, 0x50);
        if (iVar2 != 0) {
            func_00828e24(this);
        }
        iVar2 = *(s32 *)(*piVar4 + 0x80);
        if ((u32)(iVar2 - 0x1001) < 0x00000001U) {
            uVar3 = 0x1000;
        } else {
            if ((u32)(iVar2 - 0xC001) >= 0x00002000U) {
                goto lab_00794700;
            }
            uVar3 = 0xE000;
        }
        *(u32 *)(*piVar4 + 0x80) = uVar3;
    lab_00794700:
        addVelocityToPosition_0082cee4(this, (u32 *)(*piVar4 + 0x80));
    }
}
