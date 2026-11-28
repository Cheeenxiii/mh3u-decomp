/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_00528870(u8 *);

void sID_IDArena_vf8(u8 *arg0, s32 arg4) {
    (*(s32 *)((u8 *)(arg0) + 4)) = arg4;
    func_00528870(arg0);
    (*(s32 (**)(u8 *, s32, s32))((u8 *)((*(void **)((u8 *)(arg0) + 0))) + 0x28))(arg0, 1, 0);
    (*(s32 *)((u8 *)(arg0) + 0x54)) = (*(s32 (**)(u8 *, s32, s32))((u8 *)((*(void **)((u8 *)(arg0) + 0))) + 0x28))(arg0, 9, 0);
    (*(s32 (**)(u8 *, s32, s32))((u8 *)((*(void **)((u8 *)(arg0) + 0))) + 0x28))(arg0, 0xA, 0);
    (*(s32 (**)(u8 *, s32, s32))((u8 *)((*(void **)((u8 *)(arg0) + 0))) + 0x28))(arg0, 6, 0);
}
