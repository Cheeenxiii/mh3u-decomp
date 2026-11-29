#include "types.h"
#include "ptr.h"

typedef s32 VFn8(void **, s32);
void func_009659b0(s32 arg0, s32 arg1, s32 arg2) {
    void **temp_r0;

    temp_r0 = LDP(void *, arg0 + (arg1 * 4), 0x9060);
    if (temp_r0 != NULL) {
        VCALL(temp_r0, 0x8, VFn8)(temp_r0, arg2);
    }
}
