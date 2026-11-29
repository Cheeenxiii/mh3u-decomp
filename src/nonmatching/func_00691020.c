/* Not matching yet: equivalent code, a few instructions differ. */
/* name: updateBattleModeChange */
#include "game/uEm025.h"

void func_00853c70(s32 arg0);
void func_0082a878(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
s8 func_00839598(s32 arg0);
u16 func_0083cbf4(s32 arg0);
s32 func_0084512c(s32 arg0, s32 arg1, u8 arg2);
s32 func_0082fe88(s32 arg0, s32 arg1);
s32 setState_0082a06c(s32 arg0, s32 arg1, s32 arg2);
s32 uEm066_isInViewRange(s32 arg0, u8 arg1);
s32 uEm066_setHalfMaxHp(s32 arg0);

void func_00691020(uEm025 *this) {
    u8 *pSub;
    u8 state;
    u8 subState;
    u8 var2b6;
    u8 varE1;
    u8 var3;

    func_00853c70((s32)this);
    pSub = (u8 *)this->base.base.base.base.base.mpParent;
    state = pSub[5];
    if (state == 0) {
        pSub[5] = 1;
        pSub[6] = 0;
        func_0082fe88((s32)this, 0);
        func_0082a878((s32)this, 0xCA, 4, 0);
        return;
    }
    if (state == 1) {
        subState = pSub[6];
        if (subState == 0) {
            if (func_0083cbf4((s32)this) == 0) {
                return;
            }
            pSub[6] = subState + 1;
        } else if (subState != 1) {
            return;
        }
        if (func_00839598((s32)this) != 0) {
            var2b6 = pSub[0x2B6];
            if ((func_0084512c((s32)this, 1, var2b6) != 0) &&
                (uEm066_isInViewRange((s32)this, var2b6) != 0)) {
                varE1 = pSub[0xE1] - 1;
                pSub[0xE1] = varE1;
                if (varE1 != 0) {
                    uEm066_setHalfMaxHp((s32)this);
                    setState_0082a06c((s32)this, 9, 1);
                    return;
                }
                var3 = pSub[3];
                if ((var3 == 2) || (var3 == 0x40) || (var3 == 0x41)) {
                    setState_0082a06c((s32)this, 9, 3);
                    return;
                }
                setState_0082a06c((s32)this, 9, 2);
                return;
            }
            setState_0082a06c((s32)this, 2, 6);
            return;
        }
    }
}
