/* Not matching yet: equivalent code, a few instructions differ. */
/* name: updateBattleModeChange */
#include "game/uEm066.h"
#include "types.h"

extern void func_00853c70(uEm066 *this);
extern int func_00839598(uEm066 *this);
extern int func_0084512c(uEm066 *this, int a1, unsigned int a2, unsigned int a3);
extern int uEm066_checkInScreenArea(uEm066 *this, unsigned int a1);
extern void setState_0082a06c(uEm066 *this, int a1, int a2);
extern void func_0082fe88(uEm066 *this, int a1);
extern int func_006a7af4(uEm066 *this, int a1);
extern void func_00828828(uEm066 *this, int a1, int a2, int a3);

void func_006ae7b0(uEm066 *this, int a1, int a2, unsigned int a3)
{
    u8 *pSub;
    u8 state;
    int result;

    func_00853c70(this);

    pSub = (u8 *)this->base.base.base.base.base.mpParent;

    *(u16 *)(pSub + 0x8B6) &= 0x7FFF;

    state = pSub[5];
    if (state == 0)
    {
        pSub[5] = 1;
        pSub[6] = 0;
        func_0082fe88(this, 0);
    }

    if (state != 1)
        return;

    result = func_00839598(this);
    if (result == 0)
        return;

    result = func_0084512c(this, 1, pSub[0x2B6], a3);
    if (result == 0)
    {
        setState_0082a06c(this, 1, 8);
        return;
    }

    result = uEm066_checkInScreenArea(this, pSub[0x2B6]);
    if (result == 0)
    {
        setState_0082a06c(this, 1, 8);
        return;
    }

    state = pSub[0xE1] - 1;
    pSub[0xE1] = state;

    if (state == 0)
    {
        setState_0082a06c(this, 9, 8);
        return;
    }

    setState_0082a06c(this, 9, 7);
}
