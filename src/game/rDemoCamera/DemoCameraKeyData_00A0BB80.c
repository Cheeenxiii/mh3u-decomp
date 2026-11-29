#include "types.h"
#include "ptr.h"

u8 * func_00254268(s32 arg0, s32 arg1);
extern s32 data_00b6cd34;

void func_00a0bb88(void) {
    u8 *temp_r0;

    temp_r0 = func_00254268(0x38, 0x10);
    if (temp_r0 == NULL) {
        return;
    }
    LDP(s32, temp_r0, 0) = &data_00b6cd34;
    LD(f32, temp_r0, 0x24) = 0.0f;
    LD(f32, temp_r0, 0x34) = 0.0f;
}
