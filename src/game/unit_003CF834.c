#include "types.h"

u8 *func_001f36f0();
extern s32 data_00b59280;

void func_003cf834(void) {
    u8 *temp_r0;

    temp_r0 = func_001f36f0();
    (*(s32 *)((u8 *)(temp_r0) + 0x1F8)) = 0;
    (*(s32 **)((u8 *)(temp_r0) + 0)) = &data_00b59280;
    (*(s32 *)((u8 *)(temp_r0) + 0x1FC)) = 0;
}
