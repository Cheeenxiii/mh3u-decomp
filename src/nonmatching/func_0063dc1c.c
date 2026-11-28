/* Not matching yet: equivalent code, a few instructions differ. */
/* name: createAndInsertNode */
#include "types.h"

extern void *func_009f4090(u32 size, u32 align);
extern void *init_009f3fb4(void *mem);
extern void func_009f3998(void *p, s32 a, s32 b, void *c, s32 d, s32 e);
extern void insertNode_005a16fc(void *mgr, s32 id, void *p, void *c, s32 x, s32 y);
extern void *DAT_0063dca0;

void func_0063dc1c(s32 a, s32 b, s32 c, void *d, u64 e)
{
    void *mem;
    void *p;

    mem = func_009f4090(0x460, 0x10);
    if (mem == 0) {
        p = 0;
    } else {
        p = init_009f3fb4(mem);
    }
    func_009f3998(p, a, b, d, (s32)e, (s32)(e >> 32));
    insertNode_005a16fc(DAT_0063dca0, 0xb, p, d, 0, 0);
}
