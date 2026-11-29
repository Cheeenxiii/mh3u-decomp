#include "types.h"

s32 init_0019b524(s32 arg0);
extern s32 data_00b531bc;

s32 func_002d502c(u8 *arg0) {
    u8 *temp_r0;

    (*(s32 **)((u8 *)(arg0) + 0)) = &data_00b531bc;
    (*(s32 *)((u8 *)(arg0) + 4)) = 0;
    temp_r0 = (u8 *) (init_0019b524((s32) (arg0 + 0x10)) - 0x10);
    (*(s32 *)((u8 *)(temp_r0) + 0xD70)) = 0;
    return (s32) temp_r0;
}
