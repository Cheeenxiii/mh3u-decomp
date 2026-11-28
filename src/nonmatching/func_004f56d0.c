/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    u8 pad0[4];
    u32 field4;
    u32 field8;
    u32 fieldC;
} S;

void func_004f56d0(S *s, u32 a1, u32 a2, u32 a3)
{
    u8 buf[0x200];
    u32 *p;
    u32 (*fn)(u32, u32, u32);
    u32 *q;

    if (s->field4 == 0) {
        return;
    }
    if (s->fieldC != 0) {
        q = (u32 *)s->fieldC;
        fn = (u32 (*)(u32, u32, u32))q[2];
        if (fn(a1, a2, a3) == 0) {
            return;
        }
    }
    p = (u32 *)s->field8;
    if (p == 0) {
        return;
    }
    memset(buf, 0, 0x200);
    p = (u32 *)*p;
}
