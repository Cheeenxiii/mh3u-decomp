#include "types.h"

f32 func_008a6254(u8 *arg0, s32 arg1, s32 arg2, s32 arg3);
void func_008b3b28(u8 *self, s32 arg1);
void func_008cdacc(u8 *arg0, s32 arg1);
void func_008e7394(u8 *arg0, s32 arg1);
void func_008f3bc8(u8 *arg0, s32 arg1, s32 arg2, s32 arg3);
void func_008fa274(u8 *arg0);
f32 func_008fa314(u8 *arg0, s32 arg1, s32 arg2, s32 arg3);
s32 func_008fb45c(u8 *arg0);
void func_008fd188(u8 *arg0, s32 arg1);
void func_00a39e58(u8 *arg0, s32 arg1);
void func_00925b98(u8 *arg0, s32 arg1, s32 arg2) {
    u8 temp_r1;
    u8 *temp_r0;

    func_008e7394(arg0, 2);
    temp_r0 = (*(void **)((u8 *)(arg0) + 0xD5C));
    temp_r1 = (*(u8 *)((u8 *)(temp_r0) + 7));
    switch (temp_r1) {
    case 1:
        if (func_008fb45c(arg0) != 0) {
            func_008f3bc8(arg0, 3, 6, 0);
            func_008fd188(arg0, 6);
            return;
        }
        return;
    case 0:
        (*(u8 *)((u8 *)(temp_r0) + 7)) = 1U;
        func_008b3b28(arg0, 0);
        func_008fa314(arg0, 3, 0, 1);
        func_008fa274(arg0);
        if (arg1 == 0) if (arg2 != 0) {
            func_008a6254(arg0, 0x10D, 0, 0);
        } else {
            func_008a6254(arg0, 0x10B, 0, 0);
        } else {
            if (arg2 == 0) {
                func_008a6254(arg0, 0x10C, 0, 0);
            } else {
                func_008a6254(arg0, 0x10E, 0, 0);
            }
        }
        func_008cdacc(arg0, 1);
        func_00a39e58(arg0, 1);
        return;
    }
}
