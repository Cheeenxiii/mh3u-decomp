/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

f32 func_008a6254(u8 *arg0, s32 arg1, s32 arg2, s32 arg3);
f32 func_008fa314(u8 *arg0, s32 arg1, s32 arg2, s32 arg3);
s32 func_008fb45c(u8 *arg0);
void func_008fb530(u8 *arg0, s32);
void func_00920d54(s32 arg0);
void uPlayer_calcMotionFrame(u8 *arg0);
void uPlayer_requestMotionCalc(u8 *self, s32 arg1, s32 arg2, s32 arg3);
void func_00935a8c(s32 arg0, s32 arg1) {
    u8 temp_r1;
    u8 *temp_r0;

    func_00920d54(arg0);
    temp_r0 = LDP(void, arg0, 0xD5C);
    temp_r1 = LD(u8, temp_r0, 7);
    switch (temp_r1) {
    case 1:
        if (func_008fb45c((u8 *) arg0) != 0) {
            uPlayer_requestMotionCalc((u8 *) arg0, 0xC, 0, 2);
            return;
        }
        return;
    case 0:
        LD(u8, temp_r0, 7) = 1U;
        if (arg1 != 0) {
            func_008a6254((u8 *) arg0, 0x3A, 0, 0);
        } else {
            func_008a6254((u8 *) arg0, 0x39, 0, 0);
        }
        uPlayer_calcMotionFrame((u8 *) arg0);
        func_008fa314((u8 *) arg0, 0, 0, 0);
        func_008fb530((u8 *) arg0, arg1);
        return;
    }
}
