/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

f32 func_008a6254(u8 *arg0, s32 arg1, s32 arg2, s32 arg3);
void func_008a62b4(u8 *self, s32 arg1, s32 arg2);
f32 func_008fa314(u8 *arg0, s32 arg1, s32 arg2, s32 arg3);
s32 func_008fb45c(u8 *arg0);
s32 func_008fd868();
void uPlayer_calcMotionFrame(u8 *arg0);
extern s32 data_00c8abd4;
extern s32 data_00c8ac14;

void func_0092d1bc(u8 *arg0, s32 arg1) {
    u8 temp_r2;
    u8 *temp_r0;

    temp_r0 = LDP(void, arg0, 0xD5C);
    temp_r2 = LD(u8, temp_r0, 7);
    switch (temp_r2) {
    case 1:
        if (func_008fb45c(arg0) != 0) {
            func_008fd868(arg0, (s32) (LD(u8, LDP(void, arg0, 0xD5C), 0x3D)), 8, 0, 0, 0);
        }
        return;
    case 0:
        LD(u8, temp_r0, 7) = 1U;
        if (arg1 != 0) {
            func_008a62b4(arg0, (s32) &data_00c8ac14, 0x3C);
            func_008fa314(arg0, 0x8003, 0, 0);
            func_008a6254(arg0, 0x7E, 2, 0);
        } else {
            func_008a62b4(arg0, (s32) &data_00c8abd4, 0x3C);
            func_008fa314(arg0, 0x8000, 0, 0);
            func_008a6254(arg0, 0x29, 2, 0);
        }
        uPlayer_calcMotionFrame(arg0);
        return;
    }
}
