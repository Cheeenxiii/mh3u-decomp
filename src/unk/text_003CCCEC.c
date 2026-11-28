#include "types.h"

void func_003cccec(u8 *arg0) {
    if ((*(u8 *)((u8 *)(arg0) + 0x20)) != 0) {
        (*(s32 (**)(u8 *))((u8 *)((*(void **)((u8 *)(arg0) + 0))) + 0x18))(arg0);
    }
    if (((*(u8 *)((u8 *)(arg0) + 0x21)) != 0) && (arg0 != NULL)) {
        (*(s32 (**)(u8 *))((u8 *)((*(void **)((u8 *)(arg0) + 0))) + 4))(arg0);
    }
}
