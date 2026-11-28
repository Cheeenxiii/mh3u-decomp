#include "types.h"

void func_004ef734(void)
{
}

void func_004ef738(u8 *arg0) {
    (*(s32 (**)(u8 *))((u8 *)((*(void **)((u8 *)(arg0) + 0))) + 8))(arg0);
    if ((*(u8 *)((u8 *)(arg0) + 0x34)) == 0) {
        do {
            (*(s32 (**)(u8 *))((u8 *)((*(void **)((u8 *)(arg0) + 0))) + 0x10))(arg0);
        } while ((*(u8 *)((u8 *)(arg0) + 0x34)) == 0);
    }
    (*(s32 (**)(u8 *))((u8 *)((*(void **)((u8 *)(arg0) + 0))) + 0xC))(arg0);
}
