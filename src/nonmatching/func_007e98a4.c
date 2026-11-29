/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_0082ef88(void *self, const void *p, s32 a, s32 id);
s32 func_0083c358(u8 *self, s32 arg1);
extern s32 data_00c6f270;
extern s32 data_00c6f40c;
extern s32 data_00c6f41c;
extern s32 data_00c6f42c;
extern s32 data_00c6f454;
extern s32 data_00c6f484;
extern s32 data_00c6f494;
extern s32 data_00c6f4ac;
extern s32 data_00c6f4bc;
extern s32 data_00c6f4cc;
extern s32 data_00c6f4ec;
extern s32 data_00c6f50c;
extern s32 data_00c6f51c;
extern s32 data_00c6f53c;
extern s32 data_00c6f554;

void func_007e98a4(u8 *arg0) {
    u8 temp_r0;

    temp_r0 = LD(u8, LDP(void, arg0 + 0x1800, 0x248), 0xE0);
    switch (temp_r0) {
    case 0x3:
        func_0082ef88(arg0, &data_00c6f40c, 0, 3);
        return;
    case 0x22:
        func_0082ef88(arg0, &data_00c6f42c, 0, 0x22);
        return;
    case 0x7F:
        func_0082ef88(arg0, &data_00c6f53c, 0, 0x7F);
        return;
    default:
        func_0082ef88(arg0, &data_00c6f40c, 0, 0);
        return;
    case 0x0:
        func_0082ef88(arg0, &data_00c6f270, 0, 0);
        return;
    case 0x4:
        func_0082ef88(arg0, &data_00c6f40c, 0, 4);
        return;
    case 0x1:
        func_0082ef88(arg0, &data_00c6f41c, 0, 1);
        return;
    case 0x2:
        func_0082ef88(arg0, &data_00c6f40c, 0, 2);
        return;
    case 0x21:
        func_0082ef88(arg0, &data_00c6f42c, 0, 0x21);
        return;
    case 0x1F:
        func_0082ef88(arg0, &data_00c6f454, 0, 0x1F);
        return;
    case 0x20:
        func_0082ef88(arg0, &data_00c6f42c, 0, 0x20);
        return;
    case 0x7A:
        if (func_0083c358(arg0, 1) != 0) {
            func_0082ef88(arg0, &data_00c6f484, 0, 0x7A);
            return;
        }
        func_0082ef88(arg0, &data_00c6f494, 0, 0x7A);
        return;
    case 0x7B:
        func_0082ef88(arg0, &data_00c6f4ac, 0, 0x7B);
        return;
    case 0x9F:
        func_0082ef88(arg0, &data_00c6f4bc, 0, 0x9F);
        return;
    case 0xA0:
        func_0082ef88(arg0, &data_00c6f4bc, 0, 0xA0);
        return;
    case 0x7C:
        if (func_0083c358(arg0, 1) != 0) {
            func_0082ef88(arg0, &data_00c6f4cc, 0, 0x7C);
            return;
        }
        func_0082ef88(arg0, &data_00c6f4ec, 0, 0x7C);
        return;
    case 0x8D:
        func_0082ef88(arg0, &data_00c6f50c, 0, 0x8D);
        return;
    case 0xA8:
        func_0082ef88(arg0, &data_00c6f42c, 0, 0xA8);
        return;
    case 0x7E:
        func_0082ef88(arg0, &data_00c6f51c, 0, 0x7E);
        return;
    case 0x8E:
        func_0082ef88(arg0, &data_00c6f554, 0, 0x8E);
        return;
    }
}
