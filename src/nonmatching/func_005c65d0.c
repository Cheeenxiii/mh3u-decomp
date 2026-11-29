/* Not matching yet: equivalent code, a few instructions differ. */
/* name: handleEnemyFade */
#include "game/sEnemy.h"
#include "types.h"

extern void func_005c5dbc(sEnemy *this, s32 arg1, s8 arg2, s8 arg3);
extern void func_00831120(s32 arg0, u8 *arg1, u8 *arg2, u8 *arg3);
extern void startFade_005c02f4(sEnemy *this, s32 arg1, s8 arg2, s8 arg3);

void func_005c65d0(sEnemy *this, s32 arg1, s32 arg2, u8 arg4, u8 arg5, s32 arg6) {
    u8 spC;
    u8 sp14;
    u8 sp20;
    u8 sp24;

    spC = (u8)arg2;
    if (spC > 4U) {
        if (arg6 == 0) {
            startFade_005c02f4(this, arg1, 0, -1);
        } else {
            func_005c5dbc(this, arg1, 0, -1);
        }
        return;
    }

    sp14 = arg4;
    sp20 = arg5;
    func_00831120(arg2, &spC, &sp14, &sp20);

    sp24 = 0xFF;
    spC = 0;

    if (spC == 1) {
        if (sp14 == 2) {
            spC = 0;
            sp24 = sp20;
        }
    } else if (spC == 2) {
        spC = 1;
        sp24 = sp20;
    } else if (spC == 3) {
        if (sp14 == 2) {
            spC = 2;
            sp24 = sp20;
        }
    }

    if (arg6 == 0) {
        startFade_005c02f4(this, arg1, spC, sp24);
    } else {
        func_005c5dbc(this, arg1, spC, sp24);
    }
}
