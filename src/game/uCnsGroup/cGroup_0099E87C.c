#include "types.h"
#include "ptr.h"

typedef s32 VFn15(void **, s32);
void func_0099e87c(u8 *self, s32 arg1, s32 arg2) {
    void **temp_r0;

    temp_r0 = LDP(void *, self, 4);
    VCALL(temp_r0, 0x15, VFn15)(temp_r0, arg2);
}
