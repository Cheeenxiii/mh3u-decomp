#include "types.h"
#include "ptr.h"

s32 memcpy_0010ad38(u8 *, s32, u32);

typedef u32 VFn7(u8 *);
s32 nNetwork_SimpleQueue_vf18(u8 *self, s32 arg1, u32 arg2, s32 arg3) {
    

    if (arg2 > VCALL(self, 0x7, VFn7)(self)) {
        return 0;
    }
    if (arg3 != 0) {
        
        memcpy_0010ad38(self + 0x400 + 0x14C + LD(s32, self, 0x554), arg1, arg2);
        LD(s32, (u8 *)(self + 0x400), 0x154) = (s32) (LD(s32, (u8 *)(self + 0x400), 0x154) + arg2);
    } else {
        memcpy_0010ad38(self + 0x4C + LD(s32, self, 0x550), arg1, arg2);
        LD(s32, self, 0x550) = (s32) (LD(s32, self, 0x550) + arg2);
    }
    return 1;
}
