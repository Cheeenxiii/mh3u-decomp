#include "types.h"
#include "ptr.h"

typedef void **VFnA(u8 *, s32, s32);
typedef s32 VFn35(void *);
void func_0052dd98(u8 *arg0) {
    void **temp_r0;

    if (LDP(void *, arg0, 0xD8) == NULL) {
        temp_r0 = VCALL(arg0, 0xA, VFnA)(arg0, 0x1D, 0);
        LDP(void *, arg0, 0xD8) = temp_r0;
        VCALL(temp_r0, 0x35, VFn35)(temp_r0);
    }
}
