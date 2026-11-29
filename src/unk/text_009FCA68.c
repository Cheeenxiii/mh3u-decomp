#include "types.h"
#include "ptr.h"

extern s32 data_00d69498;

void func_009fca68(s32 arg0, u8 *arg1) {
    LD(s32, arg1, 0) = (s32) (LD(s32, &data_00d69498, 0));
    LD(s32, arg1, 4) = (s32) (LD(s32, &data_00d69498, 4));
    LD(s32, arg1, 8) = (s32) (LD(s32, &data_00d69498, 8));
    LD(f32, arg1, 0xC) = 1.0f;
}
