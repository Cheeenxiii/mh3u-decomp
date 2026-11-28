#include "types.h"

void uBaseEffect_vf18(u8 *arg0, s32 arg2, s32 arg2_) {
    (*(s32 (**)(u8 *, s32))((u8 *)((*(void **)((u8 *)(arg0) + 0))) + 0x58))(arg0, arg2);
    (*(s32 *)((u8 *)(arg0) + 0x34)) = arg2_;
}
