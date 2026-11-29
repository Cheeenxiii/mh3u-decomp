#include "types.h"
#include "ptr.h"

typedef s32 VFn36(void **);
void func_00419a10(u8 *arg0) {
    void **temp_r0;

    temp_r0 = LDP(void *, arg0, 0x1F8);
    if (temp_r0 != NULL) {
        VCALL(temp_r0, 0x36, VFn36)(temp_r0);
    }
}

void func_00419a2c(u8 *arg0) {
    void **temp_r0;

    temp_r0 = LDP(void *, arg0, 0x240);
    if (temp_r0 != NULL) {
        VCALL(temp_r0, 0x36, VFn36)(temp_r0);
    }
}
