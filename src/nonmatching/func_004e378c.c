/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

s32 func_004e2d64();
extern s32 data_00cb6328;
extern s32 data_00d97518;

void func_004e378c(void) { s32 vv3;
    vv3 = LD(s32, &data_00d97518, 0x1C); func_004e2d64(LD(s32, &data_00d97518, 0x14), LD(s32, &data_00d97518, 0x18), vv3, LD(s32, &data_00d97518, 0x20), LD(s32, &data_00d97518, 0x24));
    LD(s8, &data_00cb6328, 3) = 4;
}
