#include "types.h"

s32 uBaseEffect_vf30(u8 *);

void uEffect_vf30(u8 *arg0) {
    (*(s32 (**)(u8 *))((u8 *)((*(void **)((u8 *)(arg0) + 0))) + 0xD4))(arg0);
    uBaseEffect_vf30(arg0);
    (*(s32 *)((u8 *)(arg0) + 0x1C4)) = -1;
    (*(s32 *)((u8 *)(arg0) + 0x1CC)) = -1;
    (*(s32 *)((u8 *)(arg0) + 0x1C8)) = -1;
    (*(s8 *)((u8 *)(arg0) + 0x1BB)) = 0;
}
