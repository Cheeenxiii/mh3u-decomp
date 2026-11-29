/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_0082d1cc(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void func_0082ef88(void *self, const void *p, s32 a, s32 id);
s32 func_0083c358(u8 *self, s32 arg1);
extern s32 data_00c60b68;
extern s32 data_00c60b78;
extern s32 data_00c60b98;
extern s32 data_00c60bc0;
extern s32 data_00c60bd0;
extern s32 data_00c60be8;
extern s32 data_00c60bf8;
extern s32 data_00c60c08;
extern s32 data_00c60c28;
extern s32 data_00c60c38;
extern s32 data_00c60c58;
extern s32 data_00c60c68;

void setMessage_00788f3c(u8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    u8 temp_r0;

    temp_r0 = LD(u8, LDP(void, arg0 + 0x1800, 0x248), 0xE0);
    switch (temp_r0) {
    case 0x60:
        func_0082ef88(arg0, &data_00c60b78, 0, 0x60);
        return;
    case 0x7C:
        func_0082ef88(arg0, &data_00c60c08, 0, 0x7C);
        return;
    case 0x9F:
        func_0082ef88(arg0, &data_00c60bf8, 0, 0x9F);
        return;
    default:
        func_0082d1cc((s32) arg0, arg1, arg2, arg3);
        return;
    case 0x1F:
        func_0082ef88(arg0, &data_00c60b68, 0, 0x1F);
        return;
    case 0x20:
        func_0082ef88(arg0, &data_00c60b68, 0, 0x20);
        return;
    case 0x61:
        func_0082ef88(arg0, &data_00c60b98, 0, 0x61);
        return;
    case 0x7A:
        if (func_0083c358(arg0, 1) != 0) {
            func_0082ef88(arg0, &data_00c60bc0, 0, 0x7A);
            return;
        }
        func_0082ef88(arg0, &data_00c60bd0, 0, 0x7A);
        return;
    case 0x7B:
        func_0082ef88(arg0, &data_00c60be8, 0, 0x7B);
        return;
    case 0xA0:
        func_0082ef88(arg0, &data_00c60bf8, 0, 0xA0);
        return;
    case 0x8D:
        func_0082ef88(arg0, &data_00c60c28, 0, 0x8D);
        return;
    case 0xA8:
        func_0082ef88(arg0, &data_00c60c68, 0, 0xA8);
        return;
    case 0x7D:
        func_0082ef88(arg0, &data_00c60c38, 0, 0x7D);
        return;
    case 0x8E:
        func_0082ef88(arg0, &data_00c60c58, 0, 0x8E);
        return;
    case 0xDD:
        func_0082ef88(arg0, &data_00c60b68, 0, 0xDD);
        return;
    }
}
