/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 unlock_00af065c(s32, u8 *);

void func_004e0c64(u8 *arg0) {
    (*(s32 (**)(u8 *))((u8 *)((*(void **)((u8 *)(arg0) + 0))) + 0x24))(arg0);
    unlock_00af065c((*(s32 *)((u8 *)(arg0) + 4)) + 0xA0, arg0);
}
