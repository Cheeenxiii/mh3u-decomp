/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_00823dac(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void func_00828828(s32 arg0, u8 *arg1, s32 arg2, u8 *arg3);
s32 func_00839598(s32 arg0);
s32 func_0083cbf4(u8 *arg0);
void func_0083d18c(s32 arg0);
void func_0083db24(s32 arg0);
void func_008436d4(s32 arg0);
void func_00844124(u8 *self, f32 farg0);
void setState_0082a06c(u8 *self, s32 arg1, s32 arg2);
void uEm066_resetScale(u8 *self);
void uEm066_updateAction(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void uEm066_updateDie(s32 arg0, s32 arg1, s32 arg2);
s32 uEnemy_startRoar();
void uEm075_updateState(s32 arg0, s32 arg2, s32 arg3) {
    u8 temp_r1;
    u8 temp_r1_2;
    u8 *temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r4;

    temp_r4 = (u8 *) (arg0 + 0x1800);
    temp_r1 = LD(u8, LDP(void, temp_r4, 0x248), 0xE0);
    switch (temp_r1) {
    case 3:
        uEm066_updateDie(arg0, (s32) temp_r1, arg2);
        return;
    case 0:
        func_0083d18c(arg0);
        func_0083db24(arg0);
        uEm066_resetScale((u8 *) arg0);
        func_008436d4(arg0);
        LD(s8, LDP(void, temp_r4, 0x248), 0x25E) = 0;
        temp_r0 = LDP(void, temp_r4, 0x248);
        temp_r1_2 = LD(u8, temp_r0, 5);
        switch (temp_r1_2) {
        case 2:
            if ((func_0083cbf4((u8 *) arg0) != 0) && (func_00839598(arg0) != 0)) {
                setState_0082a06c((u8 *) arg0, 5, 1);
                return;
            }
            return;
        case 0:
            LD(u8, temp_r0, 5) = 1U;
            func_00844124((u8 *) arg0, 0.0f);
            uEnemy_startRoar(arg0, 0xD2, 0x14, 0, 1);
            break;
        case 1:
            if (func_0083cbf4((u8 *) arg0) != 0) {
                temp_r0_2 = LDP(void, temp_r4, 0x248);
                LD(u8, temp_r0_2, 5) = (u8) (LD(u8, temp_r0_2, 5) + 1);
                func_00828828(arg0, (u8 *)0xD3, 0, NULL);
                return;
            }
            break;
        }
        break;
    case 1:
        uEm066_updateAction(arg0, (s32) temp_r1, arg2, arg3);
        return;
    case 2:
        func_00823dac(arg0, (s32) temp_r1, arg2, arg3);
        return;
    }
}
