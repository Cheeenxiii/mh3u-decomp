#include "types.h"

u8 *uEm046_getEmType();

void func_008440dc(s32 arg0) {
    (*(s32 *)((u8 *)((*(void **)((u8 *)((arg0 + 0x1800)) + 0x248))) + 0x8A4)) = (s32) (*(s32 *)((u8 *)(uEm046_getEmType()) + 0x30));
}
