/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern void *func_001ebe7c(u32 size, u32 align);
extern void *init_001ebdf4(void);
extern void func_001ebd64(void *dst, void *src, u32 size);
extern void insertNode_005a16fc(u32 a, u32 b, void *c, u64 d);

void func_00162430(void *r1, u32 r2)
{
    void *r4;
    u64 val;

    r4 = func_001ebe7c(0xe8, 0x10);
    if (r4 != 0) {
        r4 = init_001ebdf4();
        func_001ebd64(r4, r1, r2);
        val = 0x8000000;
        insertNode_005a16fc(*(u32 *)0x0, 0xd, r4, val);
    }
}
