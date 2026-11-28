/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern void func_001e6c40(void *, void *);
extern void multiplyMatrix(void *, void *);

void func_00417d2c(void *arg0)
{
    u8 sp8[0x10];
    f32 val;

    val = 0.0f;
    *(f32 *)(sp8 + 0xc) = val;

    if (*(u32 *)((u8 *)arg0 + 0x210) != 0) {
        func_001e6c40(*(void **)(*(u32 *)((u8 *)arg0 + 0x210) + 0xd5c), sp8);
        multiplyMatrix(arg0, sp8);
    }
}
