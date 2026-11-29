#include "types.h"

f32 func_008a6254(u8 *arg0, s32 arg1, s32 arg2, s32 arg3);
void func_008d82a0(u8 *arg0);
void func_008f9574(u8 *self, s32 arg1);
f32 func_008fa314(u8 *arg0, s32 arg1, s32 arg2, s32 arg3);
s32 func_008fb45c(u8 *arg0);
void uPlayer_requestMotionCalc(u8 *self, s32 arg1, s32 arg2, s32 arg3);
void func_008bd568(u8 *arg0_in, s32 arg1) { u8 * arg0 = arg0_in;
    u8 temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r0_3;

    func_008f9574(arg0, 2);
    temp_r0 = (*(u8 *)((u8 *)((*(void **)((u8 *)(arg0) + 0xD5C))) + 7));
    switch (temp_r0) {
    case 2:
        if (func_008fb45c(arg0) != 0) goto vg1; vg1b:;
        return;
    case 0:
        func_008d82a0(arg0);
        temp_r0_2 = (*(void **)((u8 *)(arg0) + 0xD5C));
        (*(s32 *)((u8 *)(temp_r0_2) + 0x70)) = (s32) ((*(s32 *)((u8 *)(temp_r0_2) + 0x70)) & ~0x100000);
        if (arg1 == 0) {
            func_008fa314(arg0, 0, 1, 0);
            func_008a6254(arg0, 0x471, 2, 0);
        } else {
            func_008fa314(arg0, 3, 1, 0);
            func_008a6254(arg0, 0x4A3, 2, 0);
        }
block_8:
        temp_r0_3 = (*(void **)((u8 *)(arg0) + 0xD5C));
        (*(u8 *)((u8 *)(temp_r0_3) + 7)) = (u8) ((*(u8 *)((u8 *)(temp_r0_3) + 7)) + 1);
        break;
    case 1:
        if (func_008fb45c(arg0) != 0) {
            if (arg1 != 0) {
                func_008fa314(arg0, 3, 1, 0);
                func_008a6254(arg0, 0x4A2, 2, 0);
            } else {
                func_008fa314(arg0, 0, 1, 0);
                func_008a6254(arg0, 0x470, 2, 0);
            }
            goto block_8;
        }
        break;
    }
 return; vg1: { {
            if (arg1 != 0) {
                uPlayer_requestMotionCalc(arg0, 4, 0x3D, 0x80);
                return;
            }
            uPlayer_requestMotionCalc(arg0, 4, 0x15, 0);
            return;
        } } goto vg1b; }
