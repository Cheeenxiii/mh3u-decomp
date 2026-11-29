#include "types.h"
#include "ptr.h"

typedef u32 VFn12(void *);
s32 func_008676ac(u8 *self) {
    if (VCALL(LDP(void *, self, 0x138), 0x12, VFn12)(LDP(void *, self, 0x138)) <= (u32) (LD(u32, self, 0x150))) {
        return 1;
    }
    return 0;
}

typedef s32 VFn13(void **, u32, s32);
s32 func_008676d8(u8 *self, s32 arg1, u32 arg2) {
    void **temp_r0;

    if ((arg2 > VCALL(LDP(void *, self, 0x138), 0x12, VFn12)(LDP(void *, self, 0x138))) || (temp_r0 = LDP(void *, self, 0x138), (VCALL(temp_r0, 0x13, VFn13)(temp_r0, arg2, 0) != arg2))) {
        return 0;
    }
    LD(s32, self, 0x14C) = 0;
    LD(u32, self + 0x14C, 4) = arg2;
    LD(s32, self, 0x144) = 0;
    return 1;
}
