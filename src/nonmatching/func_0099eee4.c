/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

typedef s32 VFn9(void **, s32, s32, s32);
void func_0099eee4(u8 *self, s32 arg1, s32 arg2) {
    void **temp_r0;

    temp_r0 = LDP(void *, self, 0x64);
    VCALL(temp_r0, 0x9, VFn9)(temp_r0, LD(s32, self, 0x68), arg1, arg2);
}
