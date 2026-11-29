#include "types.h"

s32 memcpy_0010ad38(u8 *, s32, u32);

s32 nNetwork_SimpleQueue_vf18(u8 *self, s32 arg1, u32 arg2, s32 arg3) {
    

    if (arg2 > (*(u32 (**)(u8 *))((u8 *)((*(void **)((u8 *)(self) + 0))) + 0x1C))(self)) {
        return 0;
    }
    if (arg3 != 0) {
        
        memcpy_0010ad38(self + 0x400 + 0x14C + (*(s32 *)((u8 *)(self) + 0x554)), arg1, arg2);
        (*(s32 *)((u8 *)(((u8 *)(self + 0x400))) + 0x154)) = (s32) ((*(s32 *)((u8 *)(((u8 *)(self + 0x400))) + 0x154)) + arg2);
    } else {
        memcpy_0010ad38(self + 0x4C + (*(s32 *)((u8 *)(self) + 0x550)), arg1, arg2);
        (*(s32 *)((u8 *)(self) + 0x550)) = (s32) ((*(s32 *)((u8 *)(self) + 0x550)) + arg2);
    }
    return 1;
}
