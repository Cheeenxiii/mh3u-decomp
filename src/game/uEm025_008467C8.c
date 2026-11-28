#include "types.h"

s32 func_002e283c(s32, u8, s32, s32, s32);
extern s32 data_00c179a8;
extern u8 *data_00c3b978;

void func_008467c8(s32 arg0, s32 arg1) {
    u8 *temp_r0;

    temp_r0 = (*(void **)((u8 *)((arg0 + 0x1800)) + 0x248));
    if ((*(u8 *)((u8 *)(temp_r0) + 0xEF)) == 1) {
        func_002e283c(data_00c179a8, (*(u8 *)((u8 *)(data_00c3b978) + 0x2B)), arg1, 1, (s32) (*(u16 *)((u8 *)(temp_r0) + 0x1C)));
    }
}
