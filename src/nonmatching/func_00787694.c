/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_008326dc(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
extern s32 data_00c607b8;
extern s32 data_00c60810;
extern s32 data_00c60870;
extern s32 data_00c60898;
extern s32 data_00c608b8;

void func_00787694(u8 *arg0) {
    u8 temp_r1;

    temp_r1 = LD(u8, LDP(void, arg0, 0x1A48), 0xE0);
    switch (temp_r1) {
    case 0x11:
        func_008326dc((s32) arg0, (s32) &data_00c60898, 0, 0x11);
        return;
    default:
        func_008326dc((s32) arg0, (s32) &data_00c60810, 0, 1);
        return;
    case 0x2:
        func_008326dc((s32) arg0, (s32) &data_00c607b8, 0, 2);
        return;
    case 0x3B:
        func_008326dc((s32) arg0, (s32) &data_00c60870, 0, 0x3B);
        return;
    case 0x38:
        func_008326dc((s32) arg0, (s32) &data_00c608b8, 0, 0x38);
        return;
    case 0x3A:
        func_008326dc((s32) arg0, (s32) &data_00c60870, 0, 0x3A);
        return;
    case 0x10:
        func_008326dc((s32) arg0, (s32) &data_00c60898, 0, 0x10);
        return;
    case 0x12:
        func_008326dc((s32) arg0, (s32) &data_00c60898, 0, 0x12);
        return;
    case 0x3C:
        func_008326dc((s32) arg0, (s32) &data_00c60810, 0, 0x3C);
        return;
    }
}
