#include "types.h"

void func_002d9550(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    
    u8 *temp_r0_2;

    
    temp_r0_2 = ((u8 *)((u8 *) (arg0 + 0x800))) + 0x154;
    (*(s32 *)((u8 *)(((u8 *)((u8 *) (arg0 + 0x800)))) + 0x154)) = arg1;
    (*(s32 *)((u8 *)(temp_r0_2) + 4)) = arg2;
    (*(s32 *)((u8 *)(temp_r0_2) + 8)) = arg3;
}
