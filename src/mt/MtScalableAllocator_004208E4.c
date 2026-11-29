#include "types.h"
#include "ptr.h"

s32 func_0096b700(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
extern s32 data_00ca894c;

typedef s32 VFn7(u8 *);
typedef s32 VFn12(void **);
s32 MtScalableAllocator_vf151(void **self, u8 *arg1) {
    if ((arg1 != NULL) && (VCALL(arg1, 0x7, VFn7)(arg1) != 0)) {
        return func_0096b700(data_00ca894c, VCALL(self, 0x12, VFn12)(self), LD(s32, arg1, 0x20), LD(s32, arg1, 0x24));
    }
    return 0;
}
