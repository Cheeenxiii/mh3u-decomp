#include "types.h"

f32 func_008a6254(u8 *arg0, s32 arg1, s32 arg2, s32 arg3);
void func_008a62b4(u8 *self, s32 arg1, s32 arg2);
void func_008cd8c0(u8 *self, s32 arg1, s32 arg2, s32 arg3);
void func_008d82a0(u8 *arg0);
f32 func_008fa314(u8 *arg0, s32 arg1, s32 arg2, s32 arg3);
s32 func_008fb45c(u8 *arg0);
extern s32 data_00c7bb24;
extern s32 data_00c7bba4;

void func_008bc9e4(u8 *arg0, s32 arg1) {
    u8 temp_r0;
    u8 *temp_r0_2;

    temp_r0 = (*(u8 *)((u8 *)((*(void **)((u8 *)(arg0) + 0xD5C))) + 7));
    switch (temp_r0) {
    case 1:
        if (func_008fb45c(arg0) != 0) goto vg1; vg1b:;
        return;
    case 0:
        func_008d82a0(arg0);
        if (arg1 == 0) {
            func_008fa314(arg0, 0, 1, 0);
            func_008a6254(arg0, 0x471, 2, 0);
            func_008a62b4(arg0, (s32) &data_00c7bb24, 0);
        } else {
            func_008fa314(arg0, 3, 1, 0);
            func_008a6254(arg0, 0x4A3, 4, 0);
            func_008a62b4(arg0, (s32) &data_00c7bba4, 0);
        }
        temp_r0_2 = (*(void **)((u8 *)(arg0) + 0xD5C));
        (*(u8 *)((u8 *)(temp_r0_2) + 7)) = (u8) ((*(u8 *)((u8 *)(temp_r0_2) + 7)) + 1);
        break;
    }
 return; vg1: { {
            if (arg1 != 0) {
                func_008cd8c0(arg0, 3, 0, 0);
                return;
            }
            func_008cd8c0(arg0, 0, 4, 0);
            return;
        } } goto vg1b; }
