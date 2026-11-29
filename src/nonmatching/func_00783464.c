/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_00781a8c(s32 arg0);
void func_00781d30(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void func_00782a70(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void func_00787464(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void func_00787694(s32 arg0);
void func_00787eb8(s32 arg0);
void func_0082d1cc(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void func_008326dc(void *self, int a, int b);
void updateSequence_00781550(s32 arg0);
void updateState_00787798(s32 arg0);
extern s32 data_00c607b8;
extern s32 data_00c60810;
extern s32 data_00c60898;

void func_00783464(u8 *self, s32 arg1, s32 arg2, s32 arg3) {
    u8 temp_r1_2;
    u8 temp_r2;
    u8 *temp_r1;

    temp_r1 = LDP(void, self, 0x1A48);
    temp_r2 = LD(u8, temp_r1, 0xDF);
    switch (temp_r2) {
    default:
    case 3:
    case 4:
    case 5:
    case 6:
    case 8:
    case 9:
        func_0082d1cc((s32) self, (s32) temp_r1, (s32) temp_r2, arg3);
        return;
    case 0:
        func_00787464((s32) self, (s32) temp_r1, (s32) temp_r2, arg3);
        return;
    case 1:
        updateSequence_00781550((s32) self);
        return;
    case 2:
        func_00787eb8((s32) self);
        return;
    case 7:
        func_00781a8c((s32) self);
        return;
    case 10:
        func_00781d30((s32) self, (s32) temp_r1, (s32) temp_r2, arg3);
        return;
    case 11:
        func_00787694((s32) self);
        return;
    case 12:
        func_00782a70((s32) self, (s32) temp_r1, (s32) temp_r2, arg3);
        return;
    case 13:
        updateState_00787798((s32) self);
        return;
    case 14:
        temp_r1_2 = LD(u8, temp_r1, 0xE0);
        switch (temp_r1_2) {
        default:
            func_008326dc(self, (s32) &data_00c607b8, 0);
            return;
        case 0:
            func_008326dc(self, (s32) &data_00c607b8, 0);
            return;
        case 1:
            func_008326dc(self, (s32) &data_00c60810, 0);
            return;
        case 2:
            func_008326dc(self, (s32) &data_00c607b8, 0);
            return;
        case 4:
            func_008326dc(self, (s32) &data_00c60898, 0);
            return;
        }
        break;
    }
}
