/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_0097e030(s32 arg0);
typedef s32 VFn16(u8 *, s32);
void func_003cf0d0(u8 *arg0) {
    s32 *pf1;
    s32 temp_r0;

    pf1 = (s32 *)((u8 *)(arg0) + 0xCA0);
    temp_r0 = (*pf1);
    if (temp_r0 != 0) {
        func_0097e030(temp_r0);
        (*pf1) = 0;
    }
    VCALL(arg0, 0x16, VFn16)(arg0, 0);
}
