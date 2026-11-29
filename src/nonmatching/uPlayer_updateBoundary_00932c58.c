/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

f32 func_008a6254(u8 *arg0, s32 arg1, s32 arg2, s32 arg3);
void func_008b0f04(u8 *self, s32 arg1);
void func_008e7394(u8 *arg0, s32 arg1);
void func_008efdb0(u8 *self, s32 arg1);
f32 func_008fa314(u8 *arg0, s32 arg1, s32 arg2, s32 arg3);
s32 func_008fb45c(u8 *arg0);
s32 func_008fd868();
s32 func_00955b38(u8 *self, u8 *arg1, u8 *arg2);
s32 func_00a39894(u8 *arg0);
extern P(u8) data_00c1bd40;

void uPlayer_updateBoundary_00932c58(u8 *arg0) {
    u8 *temp_r5;
    u8 temp_r1;
    u8 *temp_r0;
    u8 *temp_r0_2;

    temp_r5 = arg0 + 0xC00;
    func_00955b38(data_00c1bd40, arg0, LDP(u8, arg0, 0xD5C) + 0x800 + 0x334);
    func_008efdb0(arg0, 2);
    func_008e7394(arg0, 2);
    temp_r0 = LDP(u8, temp_r5, 0x15C);
    temp_r1 = LD(u8, temp_r0, 7);
    switch (temp_r1) {
    case 2:
        if (func_008fb45c(arg0) != 0) {
            func_008fd868(arg0, 0, 4, 0, 0, 0);
        }
        return;
    case 0:
        LD(u8, temp_r0, 7) = 1U;
        LD(s8, LDP(u8, temp_r5, 0x15C), 9) = 0;
        func_008fa314(arg0, 0, 0, 0);
        func_008b0f04(arg0, 0x800);
        func_008a6254(arg0, 0x157, 4, 0);
        func_00a39894(arg0);
        return;
    case 1:
        if (func_008fb45c(arg0) != 0) {
            temp_r0_2 = LDP(u8, arg0, 0xD5C);
            LD(u8, temp_r0_2, 7) = (u8) (LD(u8, temp_r0_2, 7) + 1);
            func_008a6254(arg0, 0xD8, 2, 0x24);
            return;
        }
        break;
    }
}
