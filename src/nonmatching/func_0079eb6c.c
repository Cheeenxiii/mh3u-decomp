/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_0082d1cc(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void func_0082ef88(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
extern s32 data_00c63e70;
extern s32 data_00c63e80;
extern s32 data_00c63ea8;
extern s32 data_00c63ec8;
extern s32 data_00c63ef0;
extern s32 data_00c63f10;
extern s32 data_00c63f28;
extern s32 data_00c63f48;
extern s32 data_00c63f58;

void func_0079eb6c(u8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    u8 temp_r1;

    temp_r1 = LD(u8, LDP(void, arg0, 0x1A48), 0xE0);
    switch (temp_r1) {
    case 0x7A:
        func_0082ef88((s32) arg0, (s32) &data_00c63f10, 0, 0x7A);
        return;
    case 0x7D:
        func_0082ef88((s32) arg0, (s32) &data_00c63ef0, 0, 0x7D);
        return;
    case 0x83:
        func_0082ef88((s32) arg0, (s32) &data_00c63e80, 1, 0x83);
        return;
    default:
        func_0082d1cc((s32) arg0, (s32) temp_r1, arg2, arg3);
        return;
    case 0x5:
        func_0082ef88((s32) arg0, (s32) &data_00c63e70, 1, 5);
        return;
    case 0x23:
        func_0082ef88((s32) arg0, (s32) &data_00c63e70, 1, 0x23);
        return;
    case 0x82:
        func_0082ef88((s32) arg0, (s32) &data_00c63e80, 1, 0x82);
        return;
    case 0x7C:
        func_0082ef88((s32) arg0, (s32) &data_00c63ef0, 0, 0x7C);
        return;
    case 0xA9:
        func_0082ef88((s32) arg0, (s32) &data_00c63ec8, 1, 0xA9);
        return;
    case 0xA8:
        func_0082ef88((s32) arg0, (s32) &data_00c63f28, 0, 0xA8);
        return;
    case 0x7B:
        func_0082ef88((s32) arg0, (s32) &data_00c63f48, 0, 0x7B);
        return;
    case 0x80:
        func_0082ef88((s32) arg0, (s32) &data_00c63ea8, 1, 0x80);
        return;
    case 0x81:
        func_0082ef88((s32) arg0, (s32) &data_00c63f48, 0, 0x81);
        return;
    case 0xD7:
        func_0082ef88((s32) arg0, (s32) &data_00c63f58, 1, 0xD7);
        return;
    }
}
