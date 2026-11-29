/* Not matching yet: equivalent code, a few instructions differ. */
/* name: updateState */
#include "types.h"
#include "game/uEm025.h"

void func_00853c70(s32 arg0);
void func_0082a878(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
s8 func_00839598(s32 arg0);
u16 func_0083cbf4(u8 *p);
s32 func_0082fe88(s32 arg0, s32 arg1);
s32 func_0084512c(s32 arg0, s32 arg1, u8 arg2);
s32 setState_0082a06c(s32 arg0, s32 arg1, s32 arg2);
s32 uEm066_isInViewRange(s32 arg0, u8 arg1);
s32 uEm066_setHalfMaxHp(s32 arg0);

void func_00691020(uEm025 *this) {
    u8 *p;
    u8 v;

    func_00853c70((s32)this);
    p = *(u8 **)((u8 *)this + 0x1A48);
    if (p[5] == 0) {
        p[5] = 1;
        (*(u8 **)((u8 *)this + 0x1A48))[6] = 0;
        func_0082fe88((s32)this, 0);
        return;
    }
    if (p[5] == 1) {
        if (p[6] == 0) {
            if (func_0083cbf4((u8 *)this) == 0) {
                return;
            }
            (*(u8 **)((u8 *)this + 0x1A48))[6] = (*(u8 **)((u8 *)this + 0x1A48))[6] + 1;
        } else if (p[6] != 1) {
            return;
        }
        if (func_00839598((s32)this) != 0) {
            if ((func_0084512c((s32)this, 1, (*(u8 **)((u8 *)this + 0x1A48))[0x2B6]) == 0) ||
                (uEm066_isInViewRange((s32)this, (*(u8 **)((u8 *)this + 0x1A48))[0x2B6]) == 0)) {
                setState_0082a06c((s32)this, 2, 6);
                return;
            }
            v = (*(u8 **)((u8 *)this + 0x1A48))[0xE1] - 1;
            (*(u8 **)((u8 *)this + 0x1A48))[0xE1] = v;
            if (v != 0) {
                uEm066_setHalfMaxHp((s32)this);
                setState_0082a06c((s32)this, 9, 1);
                return;
            }
            v = (*(u8 **)((u8 *)this + 0x1A48))[3];
            if (v == 2 || v == 0x40 || v == 0x41) {
                setState_0082a06c((s32)this, 9, 3);
                return;
            }
            setState_0082a06c((s32)this, 9, 2);
            return;
        }
    }
}
