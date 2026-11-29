/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_00813fd4(s32 arg0, s32 arg1);
void func_008140b4(s32 arg0, s32 arg1);
void func_0081419c(s32 arg0, s32 arg1);
void func_008142dc(s32 arg0, s32 arg1);
s32 func_0083336c(u8 *self, s32 arg1);
u32 func_008357b0(void *self, u32 a);
f32 func_0083c6cc(void *self);
s32 func_0083cbf4(u8 *arg0);
f64 update_00813de0(s32 arg0, s32 arg1, s32 arg2);
s32 func_008184c0();

void func_008182e4(u8 *arg0) {
    u8 temp_r2;
    u8 temp_r2_2;
    u8 *temp_r1;

    temp_r1 = LDP(void, arg0, 0x1A48);
    temp_r2 = LD(u8, temp_r1, 0xE0);
    switch ((u32) temp_r2) {
        return;
    case 0:
        update_00813de0((s32) arg0, 0, 0);
        return;
    case 1:
        update_00813de0((s32) arg0, 1, 1);
        return;
    case 2:
        update_00813de0((s32) arg0, 2, 1);
        return;
    case 3:
        update_00813de0((s32) arg0, 3, 1);
        return;
    case 4:
        update_00813de0((s32) arg0, 4, 1);
        return;
    case 5:
        update_00813de0((s32) arg0, 5, 1);
        return;
    case 6:
        func_00813fd4((s32) arg0, 0);
        return;
    case 9:
        func_008140b4((s32) arg0, 0);
        return;
    case 10:
        func_0081419c((s32) arg0, 0);
        return;
    case 11:
        update_00813de0((s32) arg0, 7, 1);
        return;
    case 12:
        update_00813de0((s32) arg0, 6, 1);
        return;
    case 13:
        func_00813fd4((s32) arg0, 1);
        return;
    case 14:
        func_008140b4((s32) arg0, 1);
        return;
    case 15:
        func_008142dc((s32) arg0, 0);
        return;
    case 16:
        func_008142dc((s32) arg0, 1);
        return;
    case 17:
        temp_r2_2 = LD(u8, temp_r1, 5);
        switch (temp_r2_2) {
        case 1:
            if (func_0083336c(arg0, 3) != 0) {
                func_008357b0(arg0, (u32) (u16) (s32) (0.5f + (func_0083c6cc(arg0) * 2.173913f * 65536.0f * 0.0027777778f)));
            }
            if (func_0083cbf4(arg0) != 0) {
            case 0:
                func_008184c0();
                return;
            }
            break;
        }
        break;
    }
}
