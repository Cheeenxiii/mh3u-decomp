/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

f32 func_008fa314(u8 *arg0, s32 arg1, s32 arg2, s32 arg3);
s32 func_008fb45c(u8 *arg0);
s32 func_008fd868();
s32 func_00955b38(u8 *self, u8 *arg1, u8 *arg2);
s32 func_00a39894(u8 *arg0);
s32 uPlayerTest_update(s32 arg0);
void uPlayer_calcMotionFrame(u8 *arg0);
extern P(u8) data_00c1bd40;

void func_0092e88c(u8 *arg0, s32 arg1) {
    u8 temp_r1;
    u8 *temp_r0;

    func_00955b38(data_00c1bd40, arg0, LDP(u8, arg0, 0xD5C) + 0x800 + 0x334);
    temp_r0 = LDP(u8, arg0 + 0xC00, 0x15C);
    temp_r1 = LD(u8, temp_r0, 7);
    switch (temp_r1) {
    case 1:
        if (func_008fb45c(arg0) != 0) {
            func_008fd868(arg0, (s32) (LD(u8, LDP(u8, arg0, 0xD5C), 0x3D)), 4, 0, 0, 0);
        }
        return;
    case 0:
        LD(u8, temp_r0, 7) = 1U;
        if (arg1 != 0) {
            func_008fa314(arg0, 3, 0, 0);
        } else {
            func_008fa314(arg0, 0, 0, 0);
        }
        if (func_00a39894(arg0) != 0) {
            uPlayerTest_update((s32) arg0);
        }
        uPlayer_calcMotionFrame(arg0);
        return;
    }
}
