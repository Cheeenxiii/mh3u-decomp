/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_0082ef88(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void func_008326dc(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
extern s32 data_00c6f564;
extern s32 data_00c6f5bc;
extern s32 data_00c6f61c;
extern s32 data_00c6f65c;
extern s32 data_00c6f684;

void func_007eb2f4(u8 *arg0) {
    u8 temp_r1;

    temp_r1 = LD(u8, LDP(void, arg0, 0x1A48), 0xE0);
    switch (temp_r1) {
    case 0x3:
        func_008326dc((s32) arg0, (s32) &data_00c6f564, 0, 3);
        return;
    case 0x12:
        func_008326dc((s32) arg0, (s32) &data_00c6f684, 0, 0x12);
        return;
    case 0x28:
        func_008326dc((s32) arg0, (s32) &data_00c6f564, 0, 0x28);
        return;
    default:
        func_0082ef88((s32) arg0, (s32) &data_00c6f564, 0, 0);
        return;
    case 0x4:
        func_008326dc((s32) arg0, (s32) &data_00c6f564, 0, 4);
        return;
    case 0x2:
        func_008326dc((s32) arg0, (s32) &data_00c6f564, 0, 2);
        return;
    case 0x1:
        func_008326dc((s32) arg0, (s32) &data_00c6f5bc, 0, 1);
        return;
    case 0x1D:
        func_008326dc((s32) arg0, (s32) &data_00c6f564, 0, 0x1D);
        return;
    case 0x29:
        func_008326dc((s32) arg0, (s32) &data_00c6f564, 0, 0x29);
        return;
    case 0x27:
        func_008326dc((s32) arg0, (s32) &data_00c6f564, 0, 0x27);
        return;
    case 0x26:
        func_008326dc((s32) arg0, (s32) &data_00c6f5bc, 0, 0x26);
        return;
    case 0x10:
        func_008326dc((s32) arg0, (s32) &data_00c6f684, 0, 0x10);
        return;
    case 0x11:
        func_008326dc((s32) arg0, (s32) &data_00c6f684, 0, 0x11);
        return;
    case 0x3C:
        func_008326dc((s32) arg0, (s32) &data_00c6f5bc, 0, 0x3C);
        return;
    case 0x39:
        func_008326dc((s32) arg0, (s32) &data_00c6f61c, 0, 0x39);
        return;
    case 0x3A:
        func_008326dc((s32) arg0, (s32) &data_00c6f65c, 0, 0x3A);
        return;
    }
}
