/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

s32 func_006a7af4(u8 *self, s32 arg1);
void func_00828828(s32 arg0, u8 *arg1, s32 arg2, u8 *arg3);
f32 func_0082fe88(s32 arg0, s32 arg1);
s32 func_00839598(s32 arg0);
s32 func_0084512c(u8 *self, s32 arg1, s32 arg2);
void func_00853c70(s32 arg0);
void setState_0082a06c(u8 *self, s32 arg1, s32 arg2);
s32 uEm066_checkInScreenArea(s32 arg0, s32 arg1);
void func_006ae7b0(s32 arg0) {
    u8 temp_r0_3;
    u8 temp_r1;
    u8 *temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r1_2;
    u8 *temp_r4;

    func_00853c70(arg0);
    temp_r4 = (u8 *) (arg0 + 0x1800);
    temp_r0 = LDP(void, temp_r4, 0x248);
    LD(u16, temp_r0, 0x8B6) = (u16) (LD(u16, temp_r0, 0x8B6) & ~0x8000);
    temp_r0_2 = LDP(void, temp_r4, 0x248);
    temp_r1 = LD(u8, temp_r0_2, 5);
    switch (temp_r1) {
    case 1:
        if (func_00839598(arg0) != 0) {
            if ((func_0084512c((u8 *) arg0, 1, (s32) (LD(u8, LDP(void, temp_r4, 0x248), 0x2B6))) != 0) && (uEm066_checkInScreenArea(arg0, (s32) (LD(u8, LDP(void, temp_r4, 0x248), 0x2B6))) != 0)) {
                temp_r1_2 = LDP(void, temp_r4, 0x248);
                temp_r0_3 = LD(u8, temp_r1_2, 0xE1) - 1;
                LD(u8, temp_r1_2, 0xE1) = temp_r0_3;
                if (temp_r0_3 != 0) {
                    setState_0082a06c((u8 *) arg0, 9, 7);
                    return;
                }
                setState_0082a06c((u8 *) arg0, 9, 8);
                return;
            }
            setState_0082a06c((u8 *) arg0, 1, 8);
            return;
        }
        return;
    case 0:
        LD(u8, temp_r0_2, 5) = 1U;
        LD(s8, LDP(void, temp_r4, 0x248), 6) = 0;
        func_0082fe88(arg0, 0);
        func_00828828(arg0, (u8 *) func_006a7af4((u8 *) arg0, 0x52), 0, NULL);
        return;
    }
}
