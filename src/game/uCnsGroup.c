#include "types.h"

s32 uCnsGroup_addCns(u8 *, s32, s32);

s32 func_003b7730(u8 *arg0, s32 arg1) {
    (*(s32 *)((u8 *)(arg0) + 0xA0)) = arg1;
    if ((*(s32 (**)(u8 *))((u8 *)((*(void **)((u8 *)(arg0) + 0))) + 0x70))(arg0) != 0) {
        uCnsGroup_addCns(arg0, (*(s32 (**)(u8 *))((u8 *)((*(void **)((u8 *)(arg0) + 0))) + 0x70))(arg0), (*(s32 *)((u8 *)(arg0) + 0xA0)));
    }
    return 0;
}
