#include "types.h"

s32 func_005b3630();
u8 *func_0097e064();
extern s32 data_00b63c6c;

u8 *func_005b366c(void) {
    u8 *temp_r0;

    temp_r0 = func_0097e064();
    (*(s32 *)((u8 *)(temp_r0) + 0x4C)) = 0x16;
    (*(s32 **)((u8 *)(temp_r0) + 0)) = &data_00b63c6c;
    func_005b3630();
    return temp_r0;
}
