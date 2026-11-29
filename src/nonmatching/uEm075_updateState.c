/* Not matching yet: equivalent code, a few instructions differ. */
/* name: updateState */
#include "types.h"
#include "game/uEm075.h"

void func_00828828(s32, s32, s32);
s8 func_00839598(s32);
u16 func_0083cbf4(u8 *);
void func_0083d18c(s32);
void func_0083db24(s32);
void func_008436d4(s32);
void func_00844124(s32);
void setState_0082a06c(s32, s32, s32);
void uEm066_resetScale(s32);
void uEm066_updateAction(s32, u8, s32, s32);
void uEm066_updateDie(s32, u8, s32, s32);
void uEnemy_startRoar(s32, s32, s32, s32, s32);

void uEm075_updateState(uEm075 *this, s32 arg2, s32 arg3) {
    u8 *p;
    u8 state;

    p = *(u8 **)((u8 *)this + 0x1800 + 0x248);
    state = *(u8 *)(p + 0xE0);
    switch (state) {
    case 0:
        func_0083d18c((s32)this);
        func_0083db24((s32)this);
        uEm066_resetScale((s32)this);
        func_008436d4((s32)this);
        p = *(u8 **)((u8 *)this + 0x1800 + 0x248);
        *(u8 *)(p + 0x25E) = 0;
        state = *(u8 *)(p + 5);
        if (state == 0) {
            *(u8 *)(p + 5) = 1;
            func_00844124((s32)this);
            uEnemy_startRoar((s32)this, 0xD2, 0x14, 0, 1);
        } else if (state == 1) {
            if (func_0083cbf4((u8 *)this) != 0) {
                p = *(u8 **)((u8 *)this + 0x1800 + 0x248);
                *(u8 *)(p + 5) = *(u8 *)(p + 5) + 1;
                func_00828828((s32)this, 0xD3, 0);
                return;
            }
        } else if (state == 2) {
            if (func_0083cbf4((u8 *)this) != 0 && func_00839598((s32)this) != 0) {
                setState_0082a06c((s32)this, 5, 1);
                return;
            }
        }
        break;
    case 1:
        uEm066_updateAction((s32)this, state, arg2, arg3);
        break;
    case 2:
        func_0083d18c((s32)this);
        p = *(u8 **)((u8 *)this + 0x1800 + 0x248);
        *(u8 *)(p + 0x25E) = 0;
        switch (*(u8 *)(p + 5)) {
        case 0:
            *(u8 *)(p + 5) = 1;
            break;
        case 1:
            if (func_0083cbf4((u8 *)this) != 0) {
                func_0083db24((s32)this);
            }
            if (func_0083cbf4((u8 *)this) != 0) {
                *(u8 *)(p + 5) = *(u8 *)(p + 5) + 1;
                func_00844124((s32)this);
                return;
            }
            break;
        case 2:
            func_0083db24((s32)this);
            if (func_0083cbf4((u8 *)this) != 0) {
                *(u8 *)(p + 5) = *(u8 *)(p + 5) + 1;
                func_00828828((s32)this, 0xD9, 0);
                return;
            }
            break;
        case 3:
            func_0083db24((s32)this);
            if (func_0083cbf4((u8 *)this) != 0) {
                func_008436d4((s32)this);
                return;
            }
            break;
        case 4:
            func_0083db24((s32)this);
            *(u8 *)(p + 0x25E) = 1;
            if (func_0083cbf4((u8 *)this) != 0) {
                setState_0082a06c((s32)this, 5, 3);
                return;
            }
            break;
        }
        break;
    case 3:
        uEm066_updateDie((s32)this, state, arg2, arg3);
        break;
    }
}
