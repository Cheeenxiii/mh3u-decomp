#include "types.h"
#include "ptr.h"

typedef s32 VFn6(void **, u8 *);
void func_00232090(u8 *arg0) {
    void **temp_r0;

    temp_r0 = LDP(void *, arg0, 0x28);
    VCALL(temp_r0, 0x6, VFn6)(temp_r0, arg0 + 0x78);
    LD(s32, arg0, 0x44) = 8;
}
