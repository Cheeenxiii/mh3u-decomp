#include "types.h"

s32 func_008676ac(u8 *self) {
    if ((*(u32 (**)(void *))((u8 *)(*(*(void ***)((u8 *)(self) + 0x138))) + 0x48))((*(void ***)((u8 *)(self) + 0x138))) <= (u32) (*(u32 *)((u8 *)(self) + 0x150))) {
        return 1;
    }
    return 0;
}

s32 func_008676d8(u8 *self, s32 arg1, u32 arg2) {
    void **temp_r0;

    if ((arg2 > (*(u32 (**)(void *))((u8 *)(*(*(void ***)((u8 *)(self) + 0x138))) + 0x48))((*(void ***)((u8 *)(self) + 0x138)))) || (temp_r0 = (*(void ***)((u8 *)(self) + 0x138)), ((*(s32 (**)(void **, u32, s32))((u8 *)(*temp_r0) + 0x4C))(temp_r0, arg2, 0) != arg2))) {
        return 0;
    }
    (*(s32 *)((u8 *)(self) + 0x14C)) = 0;
    (*(u32 *)((u8 *)((self + 0x14C)) + 4)) = arg2;
    (*(s32 *)((u8 *)(self) + 0x144)) = 0;
    return 1;
}
