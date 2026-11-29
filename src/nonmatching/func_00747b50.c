/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_00828e24(u8 *self);
void func_0082ef88(void *self, const void *p, s32 a, s32 id);
extern s32 data_00c5aef0;
extern s32 data_00c5af00;
extern s32 data_00c5af10;

void func_00747b50(u8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    u32 temp_r1_2;
    u8 temp_r1;

    temp_r1 = LD(u8, LDP(void, arg0, 0x1A48), 0xE0);
    if (temp_r1 != 0x2D) {
        if ((s32) temp_r1 <= 0x2D) {
            temp_r1_2 = temp_r1 - 0x28;
            switch (temp_r1_2) {
            default:

                func_00828e24(arg0);
                return;
            case 0:
                func_0082ef88(arg0, &data_00c5aef0, 2, 0x28);
                return;
            case 1:
                func_0082ef88(arg0, &data_00c5af00, 2, 0x29);
                return;
            case 2:
                func_0082ef88(arg0, &data_00c5aef0, 2, 0x2A);
                return;
            case 3:
                func_0082ef88(arg0, &data_00c5aef0, 2, 0x2B);
                return;
            case 4:
                func_0082ef88(arg0, &data_00c5aef0, 2, 0x2C);
                return;
            }
        } else {
            switch (temp_r1) {
            case 0x2F:
                func_0082ef88(arg0, &data_00c5aef0, 2, 0x2F);
                return;
            default:
                func_00828e24(arg0);
                return;
            case 0x2E:
                func_0082ef88(arg0, &data_00c5aef0, 2, 0x2E);
                return;
            case 0xF7:
                func_0082ef88(arg0, &data_00c5af10, 2, 0xF7);
                return;
            case 0xCB:
                func_0082ef88(arg0, &data_00c5af10, 2, 0xCB);
                return;
            case 0xCC:
                func_0082ef88(arg0, &data_00c5af10, 2, 0xCC);
                return;
            }
        }
    } else {
        func_0082ef88(arg0, &data_00c5af00, 2, 0x2D);
    }
}
