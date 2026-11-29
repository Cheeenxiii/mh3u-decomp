#include "types.h"

void func_002dc3e8(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
extern s32 data_00c179a8;

void func_0082f804(s32 arg0, s8 arg1) {
    

    
    (*(s8 *)((u8 *)((*(void **)((u8 *)(((u8 *)((u8 *) (arg0 + 0x1800)))) + 0x248))) + 0xF1)) = arg1;
    (*(s8 *)((u8 *)((*(void **)((u8 *)(((u8 *)((u8 *) (arg0 + 0x1800)))) + 0x248))) + 0xEF)) = 0;
    func_002dc3e8(data_00c179a8, (s32) (*(void **)((u8 *)(((u8 *)((u8 *) (arg0 + 0x1800)))) + 0x248)), 2, 0);
}
