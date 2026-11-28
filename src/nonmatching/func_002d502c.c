/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 init_0019b524(u8 *);
extern s32 data_00b531bc;

void func_002d502c(u8 *arg0) {
    u8 *temp;
    (*(s32 **)((u8 *)(arg0) + 0)) = &data_00b531bc;
    (*(s32 *)((u8 *)(arg0) + 4)) = 0;
    temp = arg0 + 0x10;
    temp = (u8 *)(init_0019b524(temp) - 0x10);
    (*(s32 *)((u8 *)(temp) + 0xD70)) = 0;
}
