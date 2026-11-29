#include "types.h"
#include "ptr.h"

s32 acquireId(s32 *);

typedef s32 VFn6(u8 *);
typedef s32 VFnA(u8 *, s32, s32, s32);
void func_0054ea24(u8 *arg0) {
    s32 sp0;
    s32 temp_r0;

    if (VCALL(arg0, 0x6, VFn6)(arg0) == 0) {
        temp_r0 = acquireId(&sp0);
        if ((s32) (temp_r0 & 0x80000000) >= 0) {
            LD(s32, arg0, 0x30) = sp0;
            return;
        }
        VCALL(arg0, 0xA, VFnA)(arg0, 0x80010031, 0, temp_r0);
    }
}
