/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_0082d1cc(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void func_0082ef88(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
extern s32 data_00c62b78;
extern s32 data_00c62b88;
extern s32 data_00c62b98;
extern s32 data_00c62bc8;
extern s32 data_00c62bd8;
extern s32 data_00c62be8;
extern s32 data_00c62bf8;
extern s32 data_00c62c08;
extern s32 data_00c62c50;
extern s32 data_00c62c60;
extern s32 data_00c62c70;

void func_0079a6d0(u8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    u8 temp_r1;

    temp_r1 = LD(u8, LDP(void, arg0, 0x1A48), 0xE0);
    switch (temp_r1) {
    case 0x17:
        func_0082ef88((s32) arg0, (s32) &data_00c62b98, 1, 0x17);
        return;
    case 0x7C:
        func_0082ef88((s32) arg0, (s32) &data_00c62be8, 0, 0x7C);
        return;
    case 0x8E:
        func_0082ef88((s32) arg0, (s32) &data_00c62c50, 0, 0x8E);
        return;
    default:
        func_0082d1cc((s32) arg0, (s32) temp_r1, arg2, arg3);
        return;
    case 0x1:
        func_0082ef88((s32) arg0, (s32) &data_00c62b78, 0, 1);
        return;
    case 0x2:
        func_0082ef88((s32) arg0, (s32) &data_00c62b88, 0, 2);
        return;
    case 0x5:
        func_0082ef88((s32) arg0, (s32) &data_00c62b98, 1, 5);
        return;
    case 0x23:
        func_0082ef88((s32) arg0, (s32) &data_00c62b98, 1, 0x23);
        return;
    case 0x7A:
        func_0082ef88((s32) arg0, (s32) &data_00c62bc8, 0, 0x7A);
        return;
    case 0x7B:
        func_0082ef88((s32) arg0, (s32) &data_00c62bd8, 0, 0x7B);
        return;
    case 0x8D:
        func_0082ef88((s32) arg0, (s32) &data_00c62bf8, 0, 0x8D);
        return;
    case 0x7D:
        func_0082ef88((s32) arg0, (s32) &data_00c62c08, 0, 0x7D);
        return;
    case 0x84:
        func_0082ef88((s32) arg0, (s32) &data_00c62b98, 1, 0x84);
        return;
    case 0x9F:
        func_0082ef88((s32) arg0, (s32) &data_00c62c60, 0, 0x9F);
        return;
    case 0xA0:
        func_0082ef88((s32) arg0, (s32) &data_00c62c60, 0, 0xA0);
        return;
    case 0xA8:
        func_0082ef88((s32) arg0, (s32) &data_00c62c70, 0, 0xA8);
        return;
    case 0xA9:
        func_0082ef88((s32) arg0, (s32) &data_00c62b98, 1, 0xA9);
        return;
    }
}
