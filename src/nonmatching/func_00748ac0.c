/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_00747300(s32 arg0);
void func_00747b50(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void func_0074fb14(s32 arg0);
void func_007527f0(s32 arg0);
void func_00752d50(s32 arg0);
void func_008326dc(void *self, int a, int b);
extern s32 data_00c5af20;

void func_00748ac0(u8 *arg0, s32 arg3) {
    u8 temp_r1_2;
    u8 temp_r2;
    u8 *temp_r1;

    temp_r1 = LDP(void, arg0, 0x1A48);
    temp_r2 = LD(u8, temp_r1, 0xDF);
    switch (temp_r2) {
    case 7:
        func_00747300((s32) arg0);
        return;
    case 13:
        func_007527f0((s32) arg0);
        return;
    case 0:
        temp_r1_2 = LD(u8, temp_r1, 0xE0);
        switch (temp_r1_2) {
        default:
            return;
        case 0:
        case 1:
        case 2:
        case 4:
        case 5:
            func_0074fb14((s32) arg0);
            return;
        }
        break;
    case 5:
        func_00752d50((s32) arg0);
        return;
    case 10:
        func_00747b50((s32) arg0, (s32) temp_r1, (s32) temp_r2, arg3);
        return;
    case 11:
        func_008326dc(arg0, (s32) &data_00c5af20, 2);
        return;
    }
}
