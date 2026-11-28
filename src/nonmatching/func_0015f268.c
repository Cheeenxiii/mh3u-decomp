/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern void *func_001a4bd8(u32 size, u32 align);
extern void *init_001a4b74(void);
extern void func_001a41c8(void *dst, void *src);
extern void insertNode_005a16fc(u32 a, u32 b, void *c, u32 d, u32 e);
extern u32 *lbl_0015f2b4;

void func_0015f268(u32 unused, void *src)
{
    void *r4;

    r4 = func_001a4bd8(0xc0, 0x10);
    if (r4 == 0) {
        r4 = 0;
    } else {
        r4 = init_001a4b74();
        func_001a41c8(r4, src);
    }
    insertNode_005a16fc(*lbl_0015f2b4, 0xd, r4, 0x8000000, 0);
}
