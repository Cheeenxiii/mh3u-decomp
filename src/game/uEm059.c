#include "types.h"

void func_0083bb88(s32 arg0, s32 arg1, s32 arg2);
void func_00844124(u8 *self, f32 farg0);
f32 func_00852324(u8 *self);
void uEm059_vf48(u8 *self, s32 arg1) {
    

    if ((arg1 != 0) && (arg1 == 2)) {
        
        (*(f32 *)((u8 *)(((u8 *)((*(void **)((u8 *)(self) + 0x1A48))))) + 0x3C)) = (f32) ((*(f32 *)((u8 *)(((u8 *)((*(void **)((u8 *)(self) + 0x1A48))))) + 0x3C)) + 5000.0f);
        func_00844124(self, func_00852324(self));
        func_0083bb88((s32) self, 3, 2);
    }
    (*(s32 *)((u8 *)((self + 0x1C00)) + 0x364)) = -1;
    (*(s8 *)((u8 *)((self + 0x1C00)) + 0x368)) = 0;
}
