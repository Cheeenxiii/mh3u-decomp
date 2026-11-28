/* Not matching yet: equivalent code, a few instructions differ. */
/* name: initTask */
#include "types.h"

extern void *func_9d3bf0(u32 size, u32 align);
extern void *func_9d3b5c(void);
extern void func_9d39e4(void *obj, u32 a, u32 b, u32 c, u32 d, u32 e);
extern void func_5a16fc(void *a, u32 b, void *c, u32 d, u32 e);

void func_0063e6a0(u32 a, u32 b, u32 c)
{
    void *mem;
    void *obj;

    mem = func_9d3bf0(0x490, 0x10);
    if (mem == 0) {
        obj = 0;
    } else {
        obj = func_9d3b5c();
        func_9d39e4(obj, b, c, a, 0xffff, 0);
        func_5a16fc(*(void **)0x0, 0xb, obj, 0, 0);
    }
}
