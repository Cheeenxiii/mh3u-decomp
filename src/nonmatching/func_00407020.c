/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

typedef s32 VFn2F(void **, u8 *, s32, s32, f32, u8 *);
void func_00407020(u8 *arg0, s32 arg1, s32 arg2, u8 *arg3) {
    void **temp_r0;

    temp_r0 = LDP(void *, arg0, 4);
    VCALL(temp_r0, 0x2F, VFn2F)(temp_r0, arg0, arg1, arg2, LD(f32, arg3, 0x20), arg3);
}
