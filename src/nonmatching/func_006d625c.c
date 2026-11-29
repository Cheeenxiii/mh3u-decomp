/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_0082d1cc(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void func_0082ef88(void *self, const void *p, s32 a, s32 id);
extern s32 data_00c52ee8;
extern s32 data_00c52ef8;
extern s32 data_00c52f08;
extern s32 data_00c52f30;
extern s32 data_00c52f58;
extern s32 data_00c52f70;
extern s32 data_00c52f88;
extern s32 data_00c52fb0;
extern s32 data_00c52fd8;
extern s32 data_00c52fe8;
extern s32 data_00c52ff8;
extern s32 data_00c53008;
extern s32 data_00c53018;
extern s32 data_00c53028;
extern s32 data_00c53038;
extern s32 data_00c53048;
extern s32 data_00c53068;
extern s32 data_00c53088;
extern s32 data_00c53098;
extern s32 data_00c530a8;
extern s32 data_00c530b8;
extern s32 data_00c530c8;
extern s32 data_00c53100;
extern s32 data_00c53110;
extern s32 data_00c53120;
extern s32 data_00c53130;
extern s32 data_00c53158;
extern s32 data_00c53168;

void func_006d625c(u8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    u8 temp_r1;

    temp_r1 = LD(u8, LDP(void, arg0, 0x1A48), 0xE0);
    switch (temp_r1) {
    case 0x1A:
        func_0082ef88(arg0, &data_00c52f08, 0, 0x1A);
        return;
    case 0x3C:
        func_0082ef88(arg0, &data_00c52f70, 0, 0x3C);
        return;
    case 0x5C:
        func_0082ef88(arg0, &data_00c52fb0, 0, 0x5C);
        return;
    case 0x7C:
        func_0082ef88(arg0, &data_00c53018, 0, 0x7C);
        return;
    case 0x9F:
        func_0082ef88(arg0, &data_00c53008, 0, 0x9F);
        return;
    case 0xB7:
        func_0082ef88(arg0, &data_00c530b8, 0, 0xB7);
        return;
    case 0xBC:
        func_0082ef88(arg0, &data_00c53120, 0, 0xBC);
        return;
    default:
        func_0082d1cc((s32) arg0, (s32) temp_r1, arg2, arg3);
        return;
    case 0x17:
        func_0082ef88(arg0, &data_00c52ee8, 0, 0x17);
        return;
    case 0x18:
        func_0082ef88(arg0, &data_00c52ee8, 0, 0x18);
        return;
    case 0x19:
        func_0082ef88(arg0, &data_00c52ee8, 0, 0x19);
        return;
    case 0x1B:
        func_0082ef88(arg0, &data_00c52f30, 0, 0x1B);
        return;
    case 0x1C:
        func_0082ef88(arg0, &data_00c52fd8, 0, 0x1C);
        return;
    case 0x3B:
        func_0082ef88(arg0, &data_00c52f58, 0, 0x3B);
        return;
    case 0x58:
        func_0082ef88(arg0, &data_00c52ef8, 0, 0x58);
        return;
    case 0x59:
        func_0082ef88(arg0, &data_00c52ef8, 0, 0x59);
        return;
    case 0x5A:
        func_0082ef88(arg0, &data_00c52ef8, 0, 0x5A);
        return;
    case 0x5B:
        func_0082ef88(arg0, &data_00c52f88, 0, 0x5B);
        return;
    case 0x7A:
        func_0082ef88(arg0, &data_00c52fe8, 0, 0x7A);
        return;
    case 0x7B:
        func_0082ef88(arg0, &data_00c52ff8, 0, 0x7B);
        return;
    case 0xA0:
        func_0082ef88(arg0, &data_00c53008, 0, 0xA0);
        return;
    case 0x8D:
        func_0082ef88(arg0, &data_00c53028, 0, 0x8D);
        return;
    case 0x78:
        func_0082ef88(arg0, &data_00c53038, 0, 0x78);
        return;
    case 0xA8:
        func_0082ef88(arg0, &data_00c53098, 0, 0xA8);
        return;
    case 0x7E:
        func_0082ef88(arg0, &data_00c53048, 0, 0x7E);
        return;
    case 0x7F:
        func_0082ef88(arg0, &data_00c53068, 0, 0x7F);
        return;
    case 0x8E:
        func_0082ef88(arg0, &data_00c53088, 0, 0x8E);
        return;
    case 0xB6:
        func_0082ef88(arg0, &data_00c530a8, 0, 0xB6);
        return;
    case 0xB8:
        func_0082ef88(arg0, &data_00c530c8, 1, 0xB8);
        return;
    case 0xB9:
        func_0082ef88(arg0, &data_00c53100, 0, 0xB9);
        return;
    case 0xBA:
        func_0082ef88(arg0, &data_00c53110, 0, 0xBA);
        return;
    case 0xBB:
        func_0082ef88(arg0, &data_00c53120, 0, 0xBB);
        return;
    case 0xBF:
        func_0082ef88(arg0, &data_00c53130, 0, 0xBF);
        return;
    case 0xC1:
        func_0082ef88(arg0, &data_00c53028, 0, 0xC1);
        return;
    case 0xC3:
        func_0082ef88(arg0, &data_00c53158, 0, 0xC3);
        return;
    case 0xC8:
        func_0082ef88(arg0, &data_00c53168, 0, 0xC8);
        return;
    }
}
