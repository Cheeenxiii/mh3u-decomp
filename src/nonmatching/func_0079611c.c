/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_0082d1cc(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void func_0082ef88(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
extern s32 data_00c62810;
extern s32 data_00c62820;
extern s32 data_00c62838;
extern s32 data_00c62848;
extern s32 data_00c62868;
extern s32 data_00c62890;
extern s32 data_00c628b0;

void func_0079611c(u8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    u8 temp_r1;

    temp_r1 = LD(u8, LDP(void, arg0, 0x1A48), 0xE0);
    switch (temp_r1) {
    case 0x17:
        func_0082ef88((s32) arg0, (s32) &data_00c62810, 0, 0x17);
        return;
    case 0x7C:
        func_0082ef88((s32) arg0, (s32) &data_00c62848, 0, 0x7C);
        return;
    case 0x8E:
        func_0082ef88((s32) arg0, (s32) &data_00c628b0, 0, 0x8E);
        return;
    default:
        func_0082d1cc((s32) arg0, (s32) temp_r1, arg2, arg3);
        return;
    case 0x0:
        func_0082ef88((s32) arg0, (s32) &data_00c62810, 0, 0);
        return;
    case 0x7A:
        func_0082ef88((s32) arg0, (s32) &data_00c62820, 0, 0x7A);
        return;
    case 0x7B:
        func_0082ef88((s32) arg0, (s32) &data_00c62838, 0, 0x7B);
        return;
    case 0x9F:
        func_0082ef88((s32) arg0, (s32) &data_00c628b0, 0, 0x9F);
        return;
    case 0xA0:
        func_0082ef88((s32) arg0, (s32) &data_00c628b0, 0, 0xA0);
        return;
    case 0x8D:
        func_0082ef88((s32) arg0, (s32) &data_00c628b0, 0, 0x8D);
        return;
    case 0xA8:
        func_0082ef88((s32) arg0, (s32) &data_00c62868, 0, 0xA8);
        return;
    case 0x7D:
        func_0082ef88((s32) arg0, (s32) &data_00c62890, 0, 0x7D);
        return;
    }
}
