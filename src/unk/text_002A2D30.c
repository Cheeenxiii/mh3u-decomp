#include "types.h"
#include "ptr.h"

s32 func_00160d94(s32, s32);
extern s32 data_00ca8920;

void func_002a2d30(u8 *arg0, u8 *arg1) {
    LD(s8, arg0, 0xAC) = 1;
    LD(s32, arg0, 0xB0) = (s32) (LD(s32, arg1, 0x58));
    LD(s32, arg0, 0xB4) = (s32) (LD(s32, arg1, 0x50));
    LD(s32, arg0, 0xB8) = (s32) (LD(s32, arg1, 0x54));
    func_00160d94(data_00ca8920, 0);
    LD(s8, arg1, 0) = 2;
}
