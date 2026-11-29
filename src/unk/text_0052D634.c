#include "types.h"
#include "ptr.h"

typedef u8 *VFnA(u8 *, s32, s32);
void func_0052d634(u8 *arg0) {
    u8 *temp_r0;

    if (LDP(void, arg0, 0xA8) == NULL) {
        temp_r0 = VCALL(arg0, 0xA, VFnA)(arg0, 0x1E, 0);
        LDP(void, arg0, 0xA8) = temp_r0;
        LD(s32, temp_r0, 4) = (s32) (LD(s32, temp_r0, 4) & ~0x4000);
    }
}
