#include "types.h"

u8 *func_0032e374();
s32 func_009eba10();
extern s32 sShell_vftable;
extern u8 *data_00c42538;

u8 *createSingleton(void) {
    u8 *temp_r0;

    temp_r0 = func_0032e374();
    (*(s32 **)((u8 *)(temp_r0) + 0)) = &sShell_vftable;
    (*(s8 *)((u8 *)(temp_r0) + 0x10)) = 1;
    data_00c42538 = temp_r0;
    func_009eba10();
    return temp_r0;
}
