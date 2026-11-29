/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_0082d1cc(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void func_0082ef88(void *self, const void *p, s32 a, s32 id);
void func_0083f5a8(s32 arg0);
extern s32 data_00c6ee30;
extern s32 data_00c6ee50;
extern s32 data_00c6ee60;
extern s32 data_00c6ee88;
extern s32 data_00c6eeb0;
extern s32 data_00c6eed8;
extern s32 data_00c6ef00;
extern s32 data_00c6ef10;
extern s32 data_00c6ef30;
extern s32 data_00c6ef40;
extern s32 data_00c6ef50;
extern s32 data_00c6ef60;
extern s32 data_00c6ef70;
extern s32 data_00c6ef88;

void func_007dd278(u8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    u8 temp_r0;

    temp_r0 = LD(u8, LDP(void, arg0 + 0x1800, 0x248), 0xE0);
    switch (temp_r0) {
    case 0x1A:
        func_0082ef88(arg0, &data_00c6ee30, 0, 0x1A);
        return;
    case 0x37:
        func_0082ef88(arg0, &data_00c6ee50, 0, 0x37);
        return;
    case 0x58:
        func_0082ef88(arg0, &data_00c6ee50, 0, 0x58);
        return;
    case 0x78:
        func_0082ef88(arg0, &data_00c6ee30, 0, 0x78);
        return;
    case 0x8D:
        func_0082ef88(arg0, &data_00c6ef30, 0, 0x8D);
        return;
    case 0x9B:
        func_0082ef88(arg0, &data_00c6ef50, 0, 0x9B);
        return;
    case 0xA6:
        func_0082ef88(arg0, &data_00c6ef60, 0, 0xA6);
        return;
    default:
        func_0082d1cc((s32) arg0, arg1, arg2, arg3);
        return;
    case 0x17:
        func_0082ef88(arg0, &data_00c6ee30, 0, 0x17);
        return;
    case 0x18:
        func_0082ef88(arg0, &data_00c6ee30, 0, 0x18);
        return;
    case 0x19:
        func_0082ef88(arg0, &data_00c6ee30, 0, 0x19);
        return;
    case 0x1B:
        func_0082ef88(arg0, &data_00c6ee30, 0, 0x1B);
        return;
    case 0x1C:
        func_0082ef88(arg0, &data_00c6ee30, 0, 0x1C);
        return;
    case 0x1D:
        func_0082ef88(arg0, &data_00c6ee30, 0, 0x1D);
        return;
    case 0x1E:
        func_0082ef88(arg0, &data_00c6ee30, 0, 0x1E);
        return;
    case 0x5A:
        func_0082ef88(arg0, &data_00c6ee88, 0, 0x5A);
        return;
    case 0x5B:
        func_0082ef88(arg0, &data_00c6eed8, 0, 0x5B);
        return;
    case 0x5C:
        func_0082ef88(arg0, &data_00c6ee88, 0, 0x5C);
        return;
    case 0x5D:
        func_0082ef88(arg0, &data_00c6eed8, 0, 0x5D);
        return;
    case 0x3A:
        func_0082ef88(arg0, &data_00c6ee60, 0, 0x3A);
        return;
    case 0x3B:
        func_0082ef88(arg0, &data_00c6eeb0, 0, 0x3B);
        return;
    case 0x3C:
        func_0082ef88(arg0, &data_00c6ee60, 0, 0x3C);
        return;
    case 0x3D:
        func_0082ef88(arg0, &data_00c6eeb0, 0, 0x3D);
        return;
    case 0x7C:
        func_0082ef88(arg0, &data_00c6ef00, 0, 0x7C);
        return;
    case 0x7D:
        func_0082ef88(arg0, &data_00c6ef10, 0, 0x7D);
        return;
    case 0x8E:
        func_0082ef88(arg0, &data_00c6ef30, 0, 0x8E);
        return;
    case 0x7A:
        func_0082ef88(arg0, &data_00c6ef40, 0, 0x7A);
        return;
    case 0x7B:
        func_0082ef88(arg0, &data_00c6ef50, 0, 0x7B);
        return;
    case 0x9F:
        func_0082ef88(arg0, &data_00c6ef60, 0, 0x9F);
        return;
    case 0xA0:
        func_0082ef88(arg0, &data_00c6ef60, 0, 0xA0);
        return;
    case 0x9C:
        func_0082ef88(arg0, &data_00c6ef00, 0, 0x9C);
        return;
    case 0x91:
        func_0082ef88(arg0, &data_00c6ef30, 0, 0x91);
        return;
    case 0x9D:
        func_0082ef88(arg0, &data_00c6ef10, 0, 0x9D);
        return;
    case 0x92:
        func_0082ef88(arg0, &data_00c6ef30, 0, 0x92);
        return;
    case 0x9A:
        func_0082ef88(arg0, &data_00c6ef40, 0, 0x9A);
        return;
    case 0xA7:
        func_0082ef88(arg0, &data_00c6ef60, 0, 0xA7);
        return;
    case 0xBF:
        func_0082ef88(arg0, &data_00c6ef70, 0, 0xBF);
        return;
    case 0xC1:
        func_0082ef88(arg0, &data_00c6ef30, 0, 0xC1);
        return;
    case 0xC3:
        func_0082ef88(arg0, &data_00c6ef88, 0, 0xC3);
        func_0083f5a8((s32) arg0);
        return;
    case 0xCA:
        func_0082ef88(arg0, &data_00c6ef88, 0, 0xCA);
        func_0083f5a8((s32) arg0);
        return;
    }
}
