/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_0082d1cc(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void func_0082ef88(void *self, const void *p, s32 a, s32 id);
extern s32 data_00c716f0;
extern s32 data_00c71700;
extern s32 data_00c71710;
extern s32 data_00c71738;
extern s32 data_00c71760;
extern s32 data_00c71778;
extern s32 data_00c71790;
extern s32 data_00c717b8;
extern s32 data_00c717e0;
extern s32 data_00c717f0;
extern s32 data_00c71800;
extern s32 data_00c71810;
extern s32 data_00c71820;
extern s32 data_00c71830;
extern s32 data_00c71840;
extern s32 data_00c71850;
extern s32 data_00c71870;
extern s32 data_00c71890;
extern s32 data_00c718a0;
extern s32 data_00c718b0;
extern s32 data_00c718c0;
extern s32 data_00c718d0;
extern s32 data_00c718e0;
extern s32 data_00c718f0;
extern s32 data_00c71900;
extern s32 data_00c71910;
extern s32 data_00c71938;

void func_0080e164(u8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    u8 temp_r1;

    temp_r1 = LD(u8, LDP(void, arg0, 0x1A48), 0xE0);
    switch (temp_r1) {
    case 0x1A:
        func_0082ef88(arg0, &data_00c71700, 0, 0x1A);
        return;
    case 0x3D:
        func_0082ef88(arg0, &data_00c71778, 0, 0x3D);
        return;
    case 0x5C:
        func_0082ef88(arg0, &data_00c71790, 0, 0x5C);
        return;
    case 0x7B:
        func_0082ef88(arg0, &data_00c71800, 0, 0x7B);
        return;
    case 0x8E:
        func_0082ef88(arg0, &data_00c71890, 0, 0x8E);
        return;
    case 0xB6:
        func_0082ef88(arg0, &data_00c718b0, 0, 0xB6);
        return;
    case 0xBB:
        func_0082ef88(arg0, &data_00c71900, 0, 0xBB);
        return;
    default:
        func_0082d1cc((s32) arg0, (s32) temp_r1, arg2, arg3);
        return;
    case 0x17:
        func_0082ef88(arg0, &data_00c716f0, 0, 0x17);
        return;
    case 0x18:
        func_0082ef88(arg0, &data_00c71700, 0, 0x18);
        return;
    case 0x19:
        func_0082ef88(arg0, &data_00c71700, 0, 0x19);
        return;
    case 0x1B:
        func_0082ef88(arg0, &data_00c71710, 0, 0x1B);
        return;
    case 0x1C:
        func_0082ef88(arg0, &data_00c71738, 0, 0x1C);
        return;
    case 0x1D:
        func_0082ef88(arg0, &data_00c717e0, 0, 0x1D);
        return;
    case 0x3C:
        func_0082ef88(arg0, &data_00c71760, 0, 0x3C);
        return;
    case 0x58:
        func_0082ef88(arg0, &data_00c716f0, 0, 0x58);
        return;
    case 0x59:
        func_0082ef88(arg0, &data_00c716f0, 0, 0x59);
        return;
    case 0x5A:
        func_0082ef88(arg0, &data_00c716f0, 0, 0x5A);
        return;
    case 0x5B:
        func_0082ef88(arg0, &data_00c716f0, 0, 0x5B);
        return;
    case 0x5D:
        func_0082ef88(arg0, &data_00c717b8, 0, 0x5D);
        return;
    case 0x7A:
        func_0082ef88(arg0, &data_00c717f0, 0, 0x7A);
        return;
    case 0x9F:
        func_0082ef88(arg0, &data_00c71810, 0, 0x9F);
        return;
    case 0xA0:
        func_0082ef88(arg0, &data_00c71810, 0, 0xA0);
        return;
    case 0x7C:
        func_0082ef88(arg0, &data_00c71820, 0, 0x7C);
        return;
    case 0x8D:
        func_0082ef88(arg0, &data_00c71830, 0, 0x8D);
        return;
    case 0x78:
        func_0082ef88(arg0, &data_00c71840, 0, 0x78);
        return;
    case 0xA8:
        func_0082ef88(arg0, &data_00c718a0, 0, 0xA8);
        return;
    case 0x7E:
        func_0082ef88(arg0, &data_00c71850, 0, 0x7E);
        return;
    case 0x7F:
        func_0082ef88(arg0, &data_00c71870, 0, 0x7F);
        return;
    case 0xB7:
        func_0082ef88(arg0, &data_00c718c0, 0, 0xB7);
        return;
    case 0xB8:
        func_0082ef88(arg0, &data_00c718d0, 0, 0xB8);
        return;
    case 0xB9:
        func_0082ef88(arg0, &data_00c718e0, 0, 0xB9);
        return;
    case 0xBA:
        func_0082ef88(arg0, &data_00c718f0, 0, 0xBA);
        return;
    case 0xBC:
        func_0082ef88(arg0, &data_00c71900, 0, 0xBC);
        return;
    case 0xBF:
        func_0082ef88(arg0, &data_00c71910, 0, 0xBF);
        return;
    case 0xC1:
        func_0082ef88(arg0, &data_00c71830, 0, 0xC1);
        return;
    case 0xC9:
        func_0082ef88(arg0, &data_00c71938, 0, 0xC9);
        return;
    }
}
