/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

f32 func_008a6254(u8 *arg0, s32 arg1, s32 arg2, s32 arg3);
void func_008a62b4(u8 *self, s32 arg1, s32 arg2);
void func_008b0f04(u8 *self, s32 arg1);
void func_008f9574(u8 *self, s32 arg1, s32);
f32 func_008fa314(u8 *arg0, s32 arg1, s32 arg2, s32 arg3);
s32 func_008fb45c(u8 *arg0);
void func_00a39e58(u8 *arg0, s32 arg1);
void uPlayer_calcMorphWeight(s32 arg0, s32 arg1, s32 arg2);
void uPlayer_requestMotionCalc(u8 *self, s32 arg1, s32 arg2, s32 arg3);
extern s32 data_00c84b90;
extern s32 data_00c85330;

void func_008baa5c(u8 *arg0, s32 arg1) {
    u8 temp_r2;
    u8 *temp_r1;

    func_008f9574(arg0, 0x28, arg1);
    temp_r1 = LDP(void, arg0, 0xD5C);
    temp_r2 = LD(u8, temp_r1, 7);
    switch (temp_r2) {
    case 1:
        if (func_008fb45c(arg0) != 0) {
            if (arg1 != 0) {
                uPlayer_requestMotionCalc(arg0, 5, 7, 0x80);
                return;
            }
            uPlayer_requestMotionCalc(arg0, 5, 1, 0);
            return;
        }
        return;
    case 0:
        LD(u8, temp_r1, 7) = 1U;
        LD(s8, LDP(void, arg0 + 0xC00, 0x15C), 8) = 0;
        func_008b0f04(arg0, 0x10);
        func_00a39e58(arg0, 1);
        uPlayer_calcMorphWeight((s32) arg0, -0x96, 1);
        if (arg1 != 0) {
            func_008fa314(arg0, 3, 0, 0);
            func_008a6254(arg0, 0x48F, 4, 0);
            func_008a62b4(arg0, (s32) &data_00c85330, 0);
            return;
        }
        func_008fa314(arg0, 0, 0, 0);
        func_008a6254(arg0, 0x45D, 4, 0);
        func_008a62b4(arg0, (s32) &data_00c84b90, 0);
        return;
    }
}
