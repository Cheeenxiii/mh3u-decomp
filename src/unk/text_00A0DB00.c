#include "types.h"
#include "ptr.h"

extern s32 data_00d69498;

void func_00a0db00(u8 *arg0) {
    LD(s32, arg0, 0) = (s32) (LD(s32, &data_00d69498, 0));
    LD(s32, arg0, 4) = (s32) (LD(s32, &data_00d69498, 4));
    LD(s32, arg0, 8) = (s32) (LD(s32, &data_00d69498, 8));
    LD(f32, arg0, 0xC) = 0.0f;
}

void func_00a0db30(u8 *arg0) {
    LD(s32, arg0, 0) = (s32) (LD(s32, &data_00d69498, 0));
    LD(s32, arg0, 4) = (s32) (LD(s32, &data_00d69498, 4));
    LD(s32, arg0, 8) = (s32) (LD(s32, &data_00d69498, 8));
    LD(f32, arg0, 0xC) = 0.0f;
}
