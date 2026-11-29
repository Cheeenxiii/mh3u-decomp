/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_0082d1cc(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void func_0082ef88(void *self, const void *p, s32 a, s32 id);
s32 func_0082f718(s32 arg0);
void func_008500d8(s32 arg0);
extern s32 data_00c61028;
extern s32 data_00c61048;
extern s32 data_00c61078;
extern s32 data_00c61090;
extern s32 data_00c610a0;
extern s32 data_00c610b0;
extern s32 data_00c610c0;
extern s32 data_00c610d8;
extern s32 data_00c610e8;
extern s32 data_00c610f8;
extern s32 data_00c61110;
extern s32 data_00c61128;
extern s32 data_00c61148;

void onReceiveMessage_0078c898(u8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    u8 temp_r0;

    temp_r0 = LD(u8, LDP(void, arg0 + 0x1800, 0x248), 0xE0);
    switch (temp_r0) {
    case 0x23:
        func_0082ef88(arg0, &data_00c61048, 1, 0x23);
        return;
    case 0x84:
        func_0082ef88(arg0, &data_00c61048, 1, 0x84);
        return;
    case 0xA8:
        func_0082ef88(arg0, &data_00c610f8, 0, 0xA8);
        return;
    default:
        func_0082d1cc((s32) arg0, arg1, arg2, arg3);
        return;
    case 0x0:
        func_0082ef88(arg0, &data_00c61028, 0, 0);
        return;
    case 0x17:
        func_0082ef88(arg0, &data_00c61048, 1, 0x17);
        return;
    case 0x5:
        func_0082ef88(arg0, &data_00c61048, 1, 5);
        return;
    case 0x7A:
        func_0082ef88(arg0, &data_00c61078, 0, 0x7A);
        return;
    case 0x7B:
        func_0082ef88(arg0, &data_00c61090, 0, 0x7B);
        return;
    case 0x7C:
        func_0082ef88(arg0, &data_00c610b0, 0, 0x7C);
        return;
    case 0x8D:
        func_0082ef88(arg0, &data_00c610c0, 0, 0x8D);
        return;
    case 0x7D:
        func_0082ef88(arg0, &data_00c610d8, 0, 0x7D);
        return;
    case 0x8E:
        func_0082ef88(arg0, &data_00c610e8, 0, 0x8E);
        return;
    case 0x9F:
        func_0082ef88(arg0, &data_00c610a0, 0, 0x9F);
        return;
    case 0xA0:
        func_0082ef88(arg0, &data_00c61028, 0, 0xA0);
        return;
    case 0xA9:
        func_0082ef88(arg0, &data_00c61048, 1, 0xA9);
        return;
    case 0xAF:
        func_0082ef88(arg0, &data_00c61110, 0, 0xAF);
        return;
    case 0xB0:
        func_0082ef88(arg0, &data_00c61048, 1, 0xB0);
        return;
    case 0xDD:
        func_0082ef88(arg0, &data_00c61128, 0, 0xDD);
        if (func_0082f718((s32) arg0) == 0x6C) {
            func_008500d8((s32) arg0);
            return;
        }
        return;
    case 0xDE:
        func_0082ef88(arg0, &data_00c61148, 1, 0xDE);
        if (func_0082f718((s32) arg0) == 0x66) {

            func_008500d8((s32) arg0);
            return;
        }
        break;
    }
}
