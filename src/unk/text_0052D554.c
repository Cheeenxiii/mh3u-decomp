#include "types.h"

void func_0052d554(void *arg0)
{
    u32 *p;

    p = *(u32 **)((u8 *)arg0 + 0xa8);
    if (p != 0) {
        func_0097434c();
        p = *(u32 **)((u8 *)arg0 + 0xa8);
        p[1] = p[1] & ~0x4000;
    }
}

void func_0052d580(u8 *arg0) {
    void **temp_r0;

    temp_r0 = (*(void ***)((u8 *)(arg0) + 0x6C));
    if (temp_r0 != NULL) {
        (*(s32 (**)(void **, s32))((u8 *)(*temp_r0) + 0x70))(temp_r0, 1);
    }
}
