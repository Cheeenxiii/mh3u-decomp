#include "types.h"

void func_002c1324(u8 *self) {
    if ((*(u8 *)((u8 *)(self) + 0x48)) == 0) {
        (*(u8 *)((u8 *)(self) + 0x48)) = 1U;
        return;
    }
    if ((*(s32 *)((u8 *)(self) + 0x40)) != 0) {
        (*(s32 *)((u8 *)(self) + 0x40)) = 0;
        return;
    }
    (*(s32 (**)(u8 *))((u8 *)((*(void **)((u8 *)(self) + 0))) + 0x40))(self);
}
