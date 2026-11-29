#include "types.h"
#include "ptr.h"

s32 memcpy_0010ad38(s32, s32, u32);

typedef s32 VFnC(u8 *);
typedef u32 VFn10(void **, s32, u32);
u32 uSysIDLobby_vf44(u8 *self, s32 arg1, u32 arg2) {
    void **temp_r0;

    if ((u32) (LD(s32, self, 0xC) + arg2) >= (u32) (LD(u32, self, 0x10))) {
        VCALL(self, 0xC, VFnC)(self);
    }
    if ((u32) (LD(u32, self, 0x10)) <= arg2) {
        temp_r0 = LDP(void *, self, 4);
        return VCALL(temp_r0, 0x10, VFn10)(temp_r0, arg1, arg2);
    }
    memcpy_0010ad38(LD(s32, self, 8) + LD(s32, self, 0xC), arg1, arg2);
    LD(s32, self, 0xC) = (s32) (LD(s32, self, 0xC) + arg2);
    return arg2;
}
