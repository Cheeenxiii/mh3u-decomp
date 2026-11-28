#include "types.h"

u8 *func_0032e374();
extern s32 sYure_vftable;
extern u8 *data_00c43a88;

void func_005a420c(void) {
    u8 *temp_r0;

    temp_r0 = func_0032e374();
    (*(s32 **)((u8 *)(temp_r0) + 0)) = &sYure_vftable;
    (*(s8 *)((u8 *)(temp_r0) + 0x10)) = 1;
    data_00c43a88 = temp_r0;
}
