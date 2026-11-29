/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_007aed1c(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void func_007b2e10(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void func_007b3b10(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void func_007b3dcc(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void func_007b4610(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void func_007b4af0(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void func_007b5d68(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void uEm066_moveToHomingPos(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void uEm066_updateHoming(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void updateState_007b57e4(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void func_007a608c(u8 *arg0, s32 arg3) {
    u8 temp_r2;

    temp_r2 = LD(u8, LDP(void, arg0, 0x1A48), 0xE0);
    switch ((u32) temp_r2) {
    case 0:
        func_007b2e10((s32) arg0, 0, (s32) temp_r2, arg3);
        return;
    case 1:
        func_007b2e10((s32) arg0, 1, (s32) temp_r2, arg3);
        return;
    case 2:
        uEm066_updateHoming((s32) arg0, 0, 0, 0);
        return;
    case 3:
        uEm066_updateHoming((s32) arg0, 1, 0, 0);
        return;
    case 4:
        func_007b3b10((s32) arg0, 0, (s32) temp_r2, arg3);
        return;
    case 5:
        func_007b3b10((s32) arg0, 1, (s32) temp_r2, arg3);
        return;
    case 6:
        uEm066_updateHoming((s32) arg0, 0, 1, 0);
        return;
    case 7:
        uEm066_updateHoming((s32) arg0, 1, 1, 0);
        return;
    case 8:
        func_007b3dcc((s32) arg0, 0, 0, 0);
        return;
    case 9:
        func_007b3dcc((s32) arg0, 1, 0, 0);
        return;
    case 10:
        func_007b4610((s32) arg0, 0, 0, arg3);
        return;
    case 11:
        func_007b4610((s32) arg0, 1, 0, arg3);
        return;
    case 12:
        func_007b3dcc((s32) arg0, 0, 1, 0);
        return;
    case 13:
        func_007b3dcc((s32) arg0, 1, 1, 0);
        return;
    case 14:
        func_007b4af0((s32) arg0, 0, 0, arg3);
        return;
    case 15:
        func_007b4af0((s32) arg0, 0, 1, arg3);
        return;
    case 16:
        func_007b4af0((s32) arg0, 2, 0, arg3);
        return;
    case 17:
        func_007b4af0((s32) arg0, 2, 1, arg3);
        return;
    case 18:
        func_007b4af0((s32) arg0, 1, 0, arg3);
        return;
    case 19:
        func_007b4af0((s32) arg0, 1, 1, arg3);
        return;
    case 20:
        updateState_007b57e4((s32) arg0, 0, 0, arg3);
        return;
    case 21:
        updateState_007b57e4((s32) arg0, 1, 0, arg3);
        return;
    case 22:
        func_007b5d68((s32) arg0, 0, (s32) temp_r2, arg3);
        return;
    case 23:
        uEm066_moveToHomingPos((s32) arg0, 0, 7, 0xCB);
        return;
    case 24:
        uEm066_moveToHomingPos((s32) arg0, 1, 7, 0xCB);
        return;
    case 25:
        uEm066_moveToHomingPos((s32) arg0, 0, 7, 0xCC);
        return;
    case 26:
        uEm066_moveToHomingPos((s32) arg0, 1, 7, 0xCD);
        return;
    case 27:
        uEm066_moveToHomingPos((s32) arg0, 0, 7, 0xCE);
        return;
    case 28:
        uEm066_moveToHomingPos((s32) arg0, 1, 7, 0xCE);
        return;
    case 29:
        uEm066_moveToHomingPos((s32) arg0, 0, 7, 0xEA);
        return;
    case 30:
        uEm066_moveToHomingPos((s32) arg0, 1, 7, 0xEA);
        return;
    case 31:
        func_007aed1c((s32) arg0, 0, 0xC8, arg3);
        return;
    case 32:
        func_007aed1c((s32) arg0, 1, 0xC8, arg3);
        return;
    case 33:
        func_007aed1c((s32) arg0, 0, 0xC9, arg3);
        return;
    case 34:
        func_007aed1c((s32) arg0, 1, 0xC9, arg3);
        return;
    }
}
