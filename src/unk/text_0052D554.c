#include "types.h"
#include "ptr.h"

void func_0052d554(void *arg0)
{
    u32 *p;

    p = LDP(u32, arg0, 0xa8);
    if (p != 0) {
        func_0097434c();
        p = LDP(u32, arg0, 0xa8);
        p[1] = p[1] & ~0x4000;
    }
}

typedef s32 VFn1C(void **, s32);
void func_0052d580(u8 *arg0) {
    void **temp_r0;

    temp_r0 = LDP(void *, arg0, 0x6C);
    if (temp_r0 != NULL) {
        VCALL(temp_r0, 0x1C, VFn1C)(temp_r0, 1);
    }
}
