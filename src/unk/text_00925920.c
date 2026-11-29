#include "types.h"

f32 func_008a6254(u8 *arg0, s32 arg1, s32 arg2, s32 arg3);
void func_008fa274(u8 *arg0);
f32 func_008fa314(u8 *arg0, s32 arg1, s32 arg2, s32 arg3);
s32 func_008fb45c(u8 *arg0);
void func_008fb530(u8 *arg0);
void uPlayer_calcMotionFrame(u8 *arg0);
void uPlayer_requestMotionCalc(u8 *self, s32 arg1, s32 arg2, s32 arg3);
void func_00925920(u8 *arg0, s32 arg1, s32 arg2) {
    u8 temp_r2;
    u8 *temp_r0;

    temp_r0 = (*(void **)((u8 *)(arg0) + 0xD5C));
    temp_r2 = (*(u8 *)((u8 *)(temp_r0) + 7));
    switch (temp_r2) {
    case 1:
        if (func_008fb45c(arg0) != 0) goto vg1; vg1b:;
        return;
    case 0:
        (*(u8 *)((u8 *)(temp_r0) + 7)) = 1U;
        if (arg1 == 0) {
            func_008a6254(arg0, 0x39, 0, 0);
        } else {
            func_008a6254(arg0, 0x3A, 0, 0);
        }
        uPlayer_calcMotionFrame(arg0);
        func_008fa314(arg0, 0, 0, 1);
        func_008fa274(arg0);
        func_008fb530(arg0);
        return;
    }
 return; vg1: { {
            if (arg2 != 0) {
                uPlayer_requestMotionCalc(arg0, 6, 0x40, 2);
                return;
            }
            uPlayer_requestMotionCalc(arg0, 6, 0x2C, 2);
            return;
        } } goto vg1b; }
