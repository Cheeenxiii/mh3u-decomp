/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

f32 func_008a6254(u8 *arg0, s32 arg1, s32 arg2, s32 arg3);
void func_008a62b4(u8 *self, s32 arg1, s32 arg2);
void func_008f9574(u8 *self, s32 arg1);
f32 func_008fa314(u8 *arg0, s32 arg1, s32 arg2, s32 arg3);
s32 func_008fb45c(u8 *arg0);
void func_00a39e58(u8 *arg0, s32 arg1);
void uPlayerPreview_setPos(u8 *arg0, s32 arg1);
void uPlayer_calcTransparency(s32 arg0, s32 arg1, f32 farg0, u8);
void uPlayer_requestMotionCalc(u8 *self, s32 arg1, s32 arg2, s32 arg3);
extern s32 data_00c84730;
extern s32 data_00c84e90;

void func_008ba60c(u8 *arg0, s32 arg1, s32 arg2) {
    u8 temp_r2;
    u8 *temp_r1;

    temp_r1 = LDP(void, arg0, 0xD5C);
    temp_r2 = LD(u8, temp_r1, 7);
    switch (temp_r2) {
    case 1:
        uPlayer_calcTransparency((s32) arg0, 1, -4.0f, temp_r2);
        if (func_008fb45c(arg0) != 0) {
            if (arg2 != 0) {
                if (arg1 != 0) {
                    uPlayer_requestMotionCalc(arg0, 4, 0x36, 0x80);
                    return;
                }
                uPlayer_requestMotionCalc(arg0, 4, 0x35, 0x80);
                return;
            }
            if (arg1 != 0) {
                uPlayer_requestMotionCalc(arg0, 4, 0x12, 0);
                return;
            }
            uPlayer_requestMotionCalc(arg0, 4, 0x11, 0);
            return;
        }
        return;
    case 0:
        LD(u8, temp_r1, 7) = 1U;
        LD(s8, LDP(void, arg0 + 0xC00, 0x15C), 8) = 0;
        if (arg2 != 0) {
            func_008a6254(arg0, 0x4F8, 0, 0);
            func_008fa314(arg0, 3, 1, 0);
            func_008a62b4(arg0, (s32) &data_00c84e90, 0);
        } else {
            func_008a6254(arg0, 0x4C6, 0, 0);
            func_008fa314(arg0, 0, 1, 0);
            func_008a62b4(arg0, (s32) &data_00c84730, 0);
        }
        uPlayerPreview_setPos(arg0, 1);
        func_008f9574(arg0, 0);
        func_00a39e58(arg0, 1);
        return;
    }
}
