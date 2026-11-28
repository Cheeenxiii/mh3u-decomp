/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

/* Warning: missing "bx $lr" in last block of uEm075_vf48 (.L819878). */

s32 func_0082fe88(s32, s32);
void func_0083bb88(s32, s32, s32);
s32 func_00a347bc(s32, u8);
extern u16 data_00b111fc;
extern s32 data_00c42554;

void uEm075_vf48(s32 arg0, s32 arg1) {
    u8 *temp_r4;

    temp_r4 = (u8 *)(arg0 + 0x1800);
    (*(s8 *)((u8 *)((*(void **)((u8 *)(temp_r4) + 0x248))) + 0xDE)) = 0;
    if ((arg1 != 1) && (arg1 != 2) && (arg1 != 4)) {
        func_00a347bc(data_00c42554, (*(u8 *)((u8 *)((*(void **)((u8 *)(temp_r4) + 0x248))) + 0xDA)));
        func_0082fe88(arg0, 2);
        func_0083bb88(arg0, 0, 4);
    }
    (*(u16 *)((u8 *)((*(void **)((u8 *)(temp_r4) + 0x248))) + 0x91E)) = (u16) data_00b111fc;
}
