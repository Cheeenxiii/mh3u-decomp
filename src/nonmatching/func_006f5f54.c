/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_005bf248(s32 arg0);
void func_006f50e0(s32 arg0);
f32 func_006f55e4(s32 arg0);
void func_006f58dc(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void func_006f80b8(u8 *self);
void func_006f85f8(s32 arg0);
void func_006f8898(s32 arg0, s32 arg1);
void func_006f8b10(s32 arg0, s32 arg1);
void func_006f8bec(s32 arg0, s32 arg1);
void func_006f8d58(s32 arg0);
void func_008326dc(void *self, int a, int b);
extern s32 data_00c55288;
extern s32 data_00c552d0;
extern s32 data_00c55310;

void func_006f5f54(u8 *arg0, s32 arg3) {
    u8 temp_r1_2;
    u8 temp_r1_3;
    u8 temp_r2;
    u8 *temp_r1;

    temp_r1 = LDP(void, arg0, 0x1A48);
    temp_r2 = LD(u8, temp_r1, 0xDF);
    switch (temp_r2) {
    default:
        return;
    case 0:
        func_006f80b8(arg0);
        return;
    case 1:
        func_006f50e0((s32) arg0);
        return;
    case 2:
        func_006f85f8((s32) arg0);
        return;
    case 7:
        func_006f55e4((s32) arg0);
        return;
    case 10:
        func_006f58dc((s32) arg0, (s32) temp_r1, (s32) temp_r2, arg3);
        return;
    case 11:
        temp_r1_2 = LD(u8, temp_r1, 0xE0);
        switch (temp_r1_2) {
        default:
            func_008326dc(arg0, (s32) &data_00c55288, 1);
            return;
        case 0x5:
            func_008326dc(arg0, (s32) &data_00c55288, 1);
            return;
        case 0xE:
            func_008326dc(arg0, (s32) &data_00c55288, 1);
            return;
        case 0x38:
            func_008326dc(arg0, (s32) &data_00c552d0, 0);
            return;
        case 0x39:
            func_008326dc(arg0, (s32) &data_00c55310, 0);
            return;
        }
        break;
    case 12:
        temp_r1_3 = LD(u8, temp_r1, 0xE0);
        switch (temp_r1_3) {
        default:
            return;
        case 0:
            func_006f8898((s32) arg0, 0);
            return;
        case 1:
            func_006f8b10((s32) arg0, 0);
            return;
        case 2:
            func_006f8898((s32) arg0, 1);
            return;
        case 3:
            func_006f8bec((s32) arg0, 1);
            return;
        case 4:
            func_006f8b10((s32) arg0, 1);
            return;
        case 5:
            func_006f8d58((s32) arg0);
            return;
        }
        break;
    case 13:
        func_005bf248((s32) arg0);
        return;
    }
}
