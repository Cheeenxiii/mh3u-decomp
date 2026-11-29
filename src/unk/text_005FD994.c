#include "types.h"
#include "ptr.h"

s16 func_00590c80(s32, s32);
extern s32 data_00c3b978;
extern s32 data_00c43360;

void func_005fd994(void) {
    u8 *temp_r4;

    temp_r4 = (u8 *)data_00c43360 + 0x18;
    LD(s16, temp_r4, 0x6ECA) = func_00590c80(data_00c3b978, 1);
}
