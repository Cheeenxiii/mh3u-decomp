#include "types.h"

s32 func_00844100();

s32 uEm005_vf63(s32 arg0, s32 arg1) {
    if ((arg1 == 0) && (func_00844100() != 0) && ((*(u8 *)((u8 *)((*(void **)((u8 *)((arg0 + 0x1800)) + 0x248))) + 0xDC)) == 0)) {
        return 1;
    }
    return 0;
}

void func_006b6254(u8 *self, s8 *arg1, s8 *arg2) {
    

    *arg1 = 0xC;
    *arg2 = 0;
    
    (*(f32 *)((u8 *)(((u8 *)((*(void **)((u8 *)((self + 0x1800)) + 0x248))))) + 0x3C)) = (f32) ((*(f32 *)((u8 *)(((u8 *)((*(void **)((u8 *)((self + 0x1800)) + 0x248))))) + 0x3C)) + 5000.0f);
}
