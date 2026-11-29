#include "types.h"
#include "ptr.h"

extern s32 data_00d693e8;

void func_001f2568(u8 *arg0) {
    LD(s32, arg0, 0) = (s32) (LD(s32, &data_00d693e8, 0));
    LD(s32, arg0, 4) = (s32) (LD(s32, &data_00d693e8, 4));
    LD(s32, arg0, 8) = (s32) (LD(s32, &data_00d693e8, 8));
    LD(s32, arg0, 0xC) = (s32) (LD(s32, &data_00d693e8, 0xC));
}

void func_001f2594(u8 *arg0) {
    LD(s32, arg0, 0) = (s32) (LD(s32, &data_00d693e8, 0));
    LD(s32, arg0, 4) = (s32) (LD(s32, &data_00d693e8, 4));
    LD(s32, arg0, 8) = (s32) (LD(s32, &data_00d693e8, 8));
    LD(s32, arg0, 0xC) = (s32) (LD(s32, &data_00d693e8, 0xC));
}
