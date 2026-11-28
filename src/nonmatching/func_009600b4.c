/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void func_009600b4(u8 *arg0) {
    (*(s32 (**)())((u8 *)(*(*(void ***)((u8 *)(arg0) + 0x1C))) + 8))();
    (*(s32 (**)(u8 *, s32))((u8 *)((*(void **)((u8 *)(arg0) + 0))) + 0x20))(arg0, 0);
}
