#include "types.h"

void func_0032ae14(u8 *self, s32 arg1) {
    u8 *temp_r0;

    temp_r0 = (*(void **)((u8 *)(self) + 4));
    if ((*(s32 *)((u8 *)(temp_r0) + 8)) == arg1) {
        (*(s32 (**)(void *))((u8 *)(*(*(void ***)((u8 *)(temp_r0) + 4))) + 0x18))((*(void ***)((u8 *)(temp_r0) + 4)));
    }
}
