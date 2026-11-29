#include "types.h"

void func_005359d4(u8 *self, s32 arg1) {
    (*(s32 *)((u8 *)(self) + 0x17C)) = arg1;
    (*(s32 (**)(u8 *))((u8 *)((*(void **)((u8 *)(self) + 0))) + 0x18))(self);
}
