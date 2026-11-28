/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_003c96a4(u8 *, s32, u8 *, s32, s32);
s32 func_003e963c(u8 *, s32);
s32 func_00a3ea7c(s32);
extern s32 data_00ca8950;

void nNetwork_nSharedMemory_MsgRequest_vf37(u8 *arg0) {
    func_003c96a4((*(void **)((u8 *)(arg0) + 4)), (*(s32 *)((u8 *)((*(void **)((u8 *)(arg0) + 4))) + 0x2C)), arg0 + 0x28, 0x10, (*(s32 *)((u8 *)((func_00a3ea7c(data_00ca8950) + 0x7800)) + 0x214)));
    func_003e963c(arg0, 1);
}
