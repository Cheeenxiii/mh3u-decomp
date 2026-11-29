#include "types.h"

s32 memcpy_0010ad38(s32, s32, u32);

u32 uSysIDLobby_vf44(u8 *self, s32 arg1, u32 arg2) {
    void **temp_r0;

    if ((u32) ((*(s32 *)((u8 *)(self) + 0xC)) + arg2) >= (u32) (*(u32 *)((u8 *)(self) + 0x10))) {
        (*(s32 (**)(u8 *))((u8 *)((*(void **)((u8 *)(self) + 0))) + 0x30))(self);
    }
    if ((u32) (*(u32 *)((u8 *)(self) + 0x10)) <= arg2) {
        temp_r0 = (*(void ***)((u8 *)(self) + 4));
        return (*(u32 (**)(void **, s32, u32))((u8 *)(*temp_r0) + 0x40))(temp_r0, arg1, arg2);
    }
    memcpy_0010ad38((*(s32 *)((u8 *)(self) + 8)) + (*(s32 *)((u8 *)(self) + 0xC)), arg1, arg2);
    (*(s32 *)((u8 *)(self) + 0xC)) = (s32) ((*(s32 *)((u8 *)(self) + 0xC)) + arg2);
    return arg2;
}
