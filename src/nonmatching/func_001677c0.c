/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern u8 *func_001B2994(s32, s32);
extern void *func_001B2914(void);
extern void func_001B0F88(void *, void *, void *, f32);
extern void func_005A16FC(void *, s32, void *, s32, s32);

void func_001677c0(void *r0, u8 *r1, void *r2, f32 s0)
{
    u8 *p;
    void *obj;
    s32 zero;

    if (r1[0xe3b] == *(u8 *)(*(u8 **)0x00000000 + 0xee)) {
        p = func_001B2994(0x168, 0x10);
        if (p != 0) {
            obj = func_001B2914();
            func_001B0F88(obj, r1, r2, s0);
            zero = 0;
            func_005A16FC(*(void **)0x00000000, 0xd, obj, zero, zero);
        }
    }
}
