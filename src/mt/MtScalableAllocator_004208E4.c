#include "types.h"

s32 func_0096b700(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
extern s32 data_00ca894c;

s32 MtScalableAllocator_vf151(void **self, u8 *arg1) {
    if ((arg1 != NULL) && ((*(s32 (**)(u8 *))((u8 *)((*(void **)((u8 *)(arg1) + 0))) + 0x1C))(arg1) != 0)) {
        return func_0096b700(data_00ca894c, (*(s32 (**)(void **))((u8 *)(*self) + 0x48))(self), (*(s32 *)((u8 *)(arg1) + 0x20)), (*(s32 *)((u8 *)(arg1) + 0x24)));
    }
    return 0;
}
