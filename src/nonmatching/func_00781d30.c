/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_0082d1cc(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void func_0082ef88(void *self, const void *p, s32 a, s32 id);
s32 func_0083c358(u8 *self, s32 arg1);
extern s32 data_00c60678;
extern s32 data_00c60688;
extern s32 data_00c606b0;
extern s32 data_00c606e0;
extern s32 data_00c606f0;
extern s32 data_00c60708;
extern s32 data_00c60718;
extern s32 data_00c60728;
extern s32 data_00c60748;
extern s32 data_00c60758;
extern s32 data_00c60778;
extern s32 data_00c60788;
extern s32 data_00c60798;
extern s32 data_00c607a8;

void func_00781d30(u8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    u8 temp_r0;

    temp_r0 = LD(u8, LDP(void, arg0 + 0x1800, 0x248), 0xE0);
    switch (temp_r0) {
    case 0x20:
        func_0082ef88(arg0, &data_00c60688, 0, 0x20);
        return;
    case 0x7D:
        func_0082ef88(arg0, &data_00c60758, 0, 0x7D);
        return;
    case 0xA0:
        func_0082ef88(arg0, &data_00c60718, 0, 0xA0);
        return;
    default:
        func_0082d1cc((s32) arg0, arg1, arg2, arg3);
        return;
    case 0x1:
        func_0082ef88(arg0, &data_00c60678, 0, 1);
        return;
    case 0x2:
        func_0082ef88(arg0, &data_00c60678, 0, 2);
        return;
    case 0x1F:
        func_0082ef88(arg0, &data_00c606b0, 0, 0x1F);
        return;
    case 0x7A:
        if (func_0083c358(arg0, 1) != 0) {
            func_0082ef88(arg0, &data_00c606e0, 0, 0x7A);
            return;
        }
        func_0082ef88(arg0, &data_00c606f0, 0, 0x7A);
        return;
    case 0x7B:
        func_0082ef88(arg0, &data_00c60708, 0, 0x7B);
        return;
    case 0x9F:
        func_0082ef88(arg0, &data_00c60718, 0, 0x9F);
        return;
    case 0x7C:
        func_0082ef88(arg0, &data_00c60728, 0, 0x7C);
        return;
    case 0x8D:
        func_0082ef88(arg0, &data_00c60748, 0, 0x8D);
        return;
    case 0xA8:
        func_0082ef88(arg0, &data_00c60788, 0, 0xA8);
        return;
    case 0x8E:
        func_0082ef88(arg0, &data_00c60778, 0, 0x8E);
        return;
    case 0xD4:
        func_0082ef88(arg0, &data_00c60798, 0, 0xD4);
        return;
    case 0xD5:
        func_0082ef88(arg0, &data_00c60798, 0, 0xD5);
        return;
    case 0xF8:
        func_0082ef88(arg0, &data_00c607a8, 0, 0xF8);
        return;
    }
}
