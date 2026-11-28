/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

/* name: processBuffer */
void func_0028b69c(s32 a0, void *a1, s32 a2, s32 a3, f32 f0, f32 f1)
{
    void *v;
    s32 r;
    char buf[0x32c];

    v = *(void **)(*(s32 *)a1 + 0x1c);
    /* call vtable */
    if (((s32 (*)(void *))v)(a1) != 0) {
        func_0028382c(buf, a1, 0x1000, 0x1000);
        r = func_0028b248(a0, buf, a2, a3, f0, f1);
        func_002838c4(buf);
        /* return value in r4 -> r0 */
    }
}
