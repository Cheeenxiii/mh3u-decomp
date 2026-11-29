#include "types.h"
#include "ptr.h"

s32 stopSound(s32, s32);
void func_00368fc8(s32 arg0, f32 farg0);

void func_00531148(u8 *arg0, s32 arg1) {
    s32 temp_r0;
    s32 temp_r0_2;

    if (LD(s32, arg0, 0x90) != 0) {
        stopSound(LD(s32, arg0, 0x90), arg1);
    }
    temp_r0 = LD(s32, arg0, 0x94);
    if (temp_r0 != 0) {
        stopSound(temp_r0, arg1);
    }
    temp_r0_2 = LD(s32, arg0, 0x98);
    if (temp_r0_2 != 0) {
        stopSound(temp_r0_2, arg1);
    }
}

void func_0053118c(void) {

}

void func_00531190(u8 *arg0) {
    s32 temp_r0;

    temp_r0 = LD(s32, arg0, 0x84);
    if (temp_r0 != 0) {
        func_00368fc8(temp_r0, 1.0f);
    }
}
