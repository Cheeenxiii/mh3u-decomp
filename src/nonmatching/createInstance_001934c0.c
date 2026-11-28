/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

u8 *func_0032e374();
extern s32 data_00b4d45c;
extern u8 *data_00c42e78;

void createInstance_001934c0(void) {
    u8 *temp_r0;

    temp_r0 = func_0032e374();
    (*(s32 **)((u8 *)(temp_r0) + 0)) = &data_00b4d45c;
    (*(s8 *)((u8 *)(temp_r0) + 0x10)) = 1;
    data_00c42e78 = temp_r0;
    (*(s16 *)((u8 *)(temp_r0) + 0x11)) = 0;
}
