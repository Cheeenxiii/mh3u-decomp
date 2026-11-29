/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_0082d1cc(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void func_0082ef88(void *self, const void *p, s32 a, s32 id);
extern s32 data_00c6fa04;
extern s32 data_00c6fa14;
extern s32 data_00c6fa24;
extern s32 data_00c6fa4c;
extern s32 data_00c6fa74;
extern s32 data_00c6fa84;
extern s32 data_00c6fa94;
extern s32 data_00c6faa4;
extern s32 data_00c6fab4;
extern s32 data_00c6fad4;
extern s32 data_00c6faf4;
extern s32 data_00c6fb04;
extern s32 data_00c6fb14;
extern s32 data_00c6fb24;
extern s32 data_00c6fb34;
extern s32 data_00c6fb44;
extern s32 data_00c6fb54;
extern s32 data_00c6fb64;
extern s32 data_00c6fb94;

void func_007f0cd4(u8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    u8 var_r1;

    var_r1 = LD(u8, LDP(void, arg0, 0x1A48), 0xE0);
    if (var_r1 != 0x8D) {
        if ((s32) var_r1 <= 0x8D) {
            if (var_r1 != 0x1E) {
                if ((s32) var_r1 <= 0x1E) {
                    var_r1 -= 0x17;
                    switch (var_r1) {
                    default:

                        func_0082d1cc((s32) arg0, (s32) var_r1, arg2, arg3);
                        return;
                    case 0:
                        func_0082ef88(arg0, &data_00c6fa14, 0, 0x17);
                        return;
                    case 1:
                        func_0082ef88(arg0, &data_00c6fa04, 0, 0x18);
                        return;
                    case 2:
                        func_0082ef88(arg0, &data_00c6fa04, 0, 0x19);
                        return;
                    case 3:
                        func_0082ef88(arg0, &data_00c6fa24, 0, 0x1A);
                        return;
                    case 4:
                        func_0082ef88(arg0, &data_00c6fa4c, 0, 0x1B);
                        return;
                    case 5:
                        func_0082ef88(arg0, &data_00c6fa04, 0, 0x1C);
                        return;
                    case 6:
                        func_0082ef88(arg0, &data_00c6fa04, 0, 0x1D);
                        return;
                    }
                } else {
                    var_r1 -= 0x78;
                    switch (var_r1) {
                    default:

                        func_0082d1cc((s32) arg0, (s32) var_r1, arg2, arg3);
                        return;
                    case 2:
                        func_0082ef88(arg0, &data_00c6fa74, 0, 0x7A);
                        return;
                    case 3:
                        func_0082ef88(arg0, &data_00c6fa84, 0, 0x7B);
                        return;
                    case 4:
                        func_0082ef88(arg0, &data_00c6faa4, 0, 0x7C);
                        return;
                    case 6:
                        func_0082ef88(arg0, &data_00c6fab4, 0, 0x7E);
                        return;
                    case 7:
                        func_0082ef88(arg0, &data_00c6fad4, 0, 0x7F);
                        return;
                    case 0:
                        func_0082ef88(arg0, &data_00c6fa04, 0, 0x78);
                        return;
                    }
                }
            } else {
                func_0082ef88(arg0, &data_00c6fa04, 0, 0x1E);
            }
        } else {
            switch (var_r1) {
            case 0xA0:
                func_0082ef88(arg0, &data_00c6fa94, 0, 0xA0);
                return;
            case 0xB8:
                func_0082ef88(arg0, &data_00c6fb24, 0, 0xB8);
                return;
            case 0xBC:
                func_0082ef88(arg0, &data_00c6fb54, 0, 0xBC);
                return;
            default:
            case 1:
            case 5:
                func_0082d1cc((s32) arg0, (s32) var_r1, arg2, arg3);
                return;
            case 0x8E:
                func_0082ef88(arg0, &data_00c6faf4, 0, 0x8E);
                return;
            case 0x9F:
                func_0082ef88(arg0, &data_00c6fa94, 0, 0x9F);
                return;
            case 0xA8:
                func_0082ef88(arg0, &data_00c6fa04, 0, 0xA8);
                return;
            case 0xB6:
                func_0082ef88(arg0, &data_00c6fb04, 0, 0xB6);
                return;
            case 0xB7:
                func_0082ef88(arg0, &data_00c6fb14, 0, 0xB7);
                return;
            case 0xB9:
                func_0082ef88(arg0, &data_00c6fb34, 0, 0xB9);
                return;
            case 0xBA:
                func_0082ef88(arg0, &data_00c6fb44, 0, 0xBA);
                return;
            case 0xBB:
                func_0082ef88(arg0, &data_00c6fb54, 0, 0xBB);
                return;
            case 0xBF:
                func_0082ef88(arg0, &data_00c6fb64, 0, 0xBF);
                return;
            case 0xC1:
                func_0082ef88(arg0, &data_00c6faf4, 0, 0xC1);
                return;
            case 0xC8:
                func_0082ef88(arg0, &data_00c6fb94, 0, 0xC8);
                return;
            }
        }
    } else {
        func_0082ef88(arg0, &data_00c6faf4, 0, 0x8D);
    }
}
