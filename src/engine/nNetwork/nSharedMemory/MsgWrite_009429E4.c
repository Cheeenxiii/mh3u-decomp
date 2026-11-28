#include "types.h"

s32 func_009497b4(u8 *, s32, s32);
s32 setFlag_00945844(s32, s32, s32, s32);
s32 func_009485c8(s32, s32);
s32 updateActiveSlots(s32, s32);
extern u8 *data_00ca8950;

void nNetwork_nSharedMemory_MsgWrite_vf69(u8 *arg0, s32 arg1, s32 arg2) {
    setFlag_00945844((*(s32 *)((u8 *)((*(void **)((u8 *)(arg0) + 4))) + 0xE18)), arg1, func_009485c8((*(s32 *)((u8 *)(data_00ca8950) + 0x64)), arg2 + 4), arg2);
    updateActiveSlots((*(s32 *)((u8 *)(data_00ca8950) + 0x68)), arg1);
    func_009497b4((*(void **)((u8 *)(arg0) + 4)), arg1, arg2);
}
