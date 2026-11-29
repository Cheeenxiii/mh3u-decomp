/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_0077d6bc(s32 arg0);
void func_0077d894(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void func_0077de78(s32 arg0);
void func_0077f280(s32 arg0);
void func_0077f4d0(s32 arg0);
void func_0077f9ec(s32 arg0);
void func_0077fd10(s32 arg0);
void func_00780044(s32 arg0);
void func_0078068c(s32 arg0);
void func_00780a84(s32 arg0);
void func_00780f50(s32 arg0);
void func_008326dc(void *self, int a, int b);
void func_0085302c(s32 arg0);
void uEm025_updateAppear(s32 arg0, s32 arg1);
void updateState_00780288(s32 arg0);
extern s32 data_00c60370;
extern s32 data_00c60380;
extern s32 data_00c603b0;

void func_0077e064(u8 *arg0, s32 arg3) {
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
        func_0085302c((s32) arg0);
        return;
    case 1:
        func_0077d6bc((s32) arg0);
        return;
    case 2:
        func_00780f50((s32) arg0);
        return;
    case 3:
        func_0078068c((s32) arg0);
        return;
    case 7:
        temp_r1_2 = LD(u8, temp_r1, 0xE0);
        switch (temp_r1_2) {
        default:
            return;
        case 0:
            func_0077f280((s32) arg0);
            return;
        case 1:
            func_0077f4d0((s32) arg0);
            return;
        case 2:
            uEm025_updateAppear((s32) arg0, 0);
            return;
        case 3:
            func_0077f9ec((s32) arg0);
            return;
        case 4:
            func_0077fd10((s32) arg0);
            return;
        case 5:
            func_00780044((s32) arg0);
            return;
        case 6:
            uEm025_updateAppear((s32) arg0, 1);
            return;
        case 7:
            updateState_00780288((s32) arg0);
            return;
        }
        break;
    case 10:
        func_0077d894((s32) arg0, (s32) temp_r1, (s32) temp_r2, arg3);
        return;
    case 11:
        temp_r1_3 = LD(u8, temp_r1, 0xE0);
        switch (temp_r1_3) {
        case 11:
            func_008326dc(arg0, (s32) &data_00c60370, 0);
            return;
        default:
            func_008326dc(arg0, (s32) &data_00c60370, 0);
            return;
        case 5:
            func_008326dc(arg0, (s32) &data_00c60380, 1);
            return;
        case 14:
            func_008326dc(arg0, (s32) &data_00c603b0, 1);
            return;
        case 29:
            func_008326dc(arg0, (s32) &data_00c60370, 0);
            return;
        case 30:
            func_008326dc(arg0, (s32) &data_00c60380, 1);
            return;
        case 35:
            func_008326dc(arg0, (s32) &data_00c603b0, 1);
            return;
        }
        break;
    case 12:
        func_0077de78((s32) arg0);
        return;
    case 13:
        func_00780a84((s32) arg0);
        return;
    }
}
