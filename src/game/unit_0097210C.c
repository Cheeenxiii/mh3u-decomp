#include "types.h"

u8 *func_0053fce0();
extern s32 data_00b68d24;
extern u8 *data_00c179e8;

void func_0097210c(void) {
    u8 *temp_r0;

    temp_r0 = func_0053fce0();
    (*(s32 **)((u8 *)(temp_r0) + 0)) = &data_00b68d24;
    data_00c179e8 = temp_r0;
    (*(s32 *)((u8 *)(temp_r0) + 0x30)) = 0;
}
