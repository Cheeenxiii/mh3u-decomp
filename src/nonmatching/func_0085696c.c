/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_00a33b50(s32, u8, u8);
extern s32 data_00c1bff8;

void func_0085696c(s32 arg0) {
    u8 *temp_r0;

    temp_r0 = (*(void **)((u8 *)((arg0 + 0x1800)) + 0x248));
    data_00c1bff8 = func_00a33b50(data_00c1bff8, (*(u8 *)((u8 *)(temp_r0) + 3)), (*(u8 *)((u8 *)(temp_r0) + 0xA)));
}
