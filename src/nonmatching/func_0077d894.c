/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_0082d1cc(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void func_0082ef88(void *self, const void *p, s32 a, s32 id);
extern s32 data_00c60240;
extern s32 data_00c60250;
extern s32 data_00c60280;
extern s32 data_00c602a8;
extern s32 data_00c602b8;
extern s32 data_00c602c8;
extern s32 data_00c602d8;
extern s32 data_00c602e8;
extern s32 data_00c60308;
extern s32 data_00c60330;

void func_0077d894(u8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    u8 temp_r1;

    temp_r1 = LD(u8, LDP(void, arg0, 0x1A48), 0xE0);
    switch (temp_r1) {
    case 0x23:
        func_0082ef88(arg0, &data_00c60280, 1, 0x23);
        return;
    case 0x7D:
        func_0082ef88(arg0, &data_00c602e8, 0, 0x7D);
        return;
    case 0x9F:
        func_0082ef88(arg0, &data_00c602d8, 0, 0x9F);
        return;
    default:
        func_0082d1cc((s32) arg0, (s32) temp_r1, arg2, arg3);
        return;
    case 0x0:
        func_0082ef88(arg0, &data_00c60240, 0, 0);
        return;
    case 0x17:
        func_0082ef88(arg0, &data_00c60250, 1, 0x17);
        return;
    case 0x5:
        func_0082ef88(arg0, &data_00c60280, 1, 5);
        return;
    case 0x37:
        func_0082ef88(arg0, &data_00c60308, 1, 0x37);
        return;
    case 0x7A:
        func_0082ef88(arg0, &data_00c602a8, 0, 0x7A);
        return;
    case 0x7B:
        func_0082ef88(arg0, &data_00c602b8, 0, 0x7B);
        return;
    case 0xA0:
        func_0082ef88(arg0, &data_00c60250, 1, 0xA0);
        return;
    case 0x7C:
        func_0082ef88(arg0, &data_00c602c8, 0, 0x7C);
        return;
    case 0x8D:
        func_0082ef88(arg0, &data_00c602d8, 0, 0x8D);
        return;
    case 0x8E:
        func_0082ef88(arg0, &data_00c602d8, 0, 0x8E);
        return;
    case 0x84:
        func_0082ef88(arg0, &data_00c60280, 1, 0x84);
        return;
    case 0x9E:
        func_0082ef88(arg0, &data_00c60308, 1, 0x9E);
        return;
    case 0xD6:
        func_0082ef88(arg0, &data_00c60330, 1, 0xD6);
        return;
    case 0xD7:
        func_0082ef88(arg0, &data_00c60280, 1, 0xD7);
        return;
    case 0xDC:
        func_0082ef88(arg0, &data_00c60308, 1, 0xDC);
        return;
    }
}
