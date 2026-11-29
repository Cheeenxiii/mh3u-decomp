#include "types.h"
#include "ptr.h"

extern s32 data_00ca8968;

void func_003cd010(u8 *arg0) {
    data_00ca8968 = 0x3E8;
    LD(s32, arg0, 0x14) = 0x3E8;
    LD(s16, arg0, 0x18) = 0;
    LD(s16, arg0, 0x1A) = 0;
    LD(s16, arg0, 0x1C) = 0;
}
