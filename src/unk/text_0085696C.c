#include "types.h"

s32 func_00a33b50(u8 *self, s32 arg1, s32 arg2);
extern u8 *data_00c1bff8;

f32 func_0085696c(s32 arg0) {
    u8 *temp_r0; u8 vv3;

    temp_r0 = (*(void **)((u8 *)((arg0 + 0x1800)) + 0x248));
    vv3 = (*(u8 *)((u8 *)(temp_r0) + 3)); return (*(f32 *)((u8 *)((u8 *) func_00a33b50(data_00c1bff8, (s32) vv3, (s32) (*(u8 *)((u8 *)(temp_r0) + 0xA)))) + 0x78));
}
