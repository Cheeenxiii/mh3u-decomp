#include "types.h"

s32 func_0089c808();

void func_0019f450(u8 *arg0) {
    func_0089c808();
    if ((*(s32 *)((u8 *)(arg0) + 0x40)) != 0) {
        (*(s32 (**)(u8 *, s32))((u8 *)((*(void **)((u8 *)(arg0) + 0))) + 0x160))(arg0, 1);
        (*(s32 (**)(u8 *, s32))((u8 *)((*(void **)((u8 *)(arg0) + 0))) + 0xE8))(arg0, 1);
    }
}
