/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    u8 pad0[0x1800];
    u8 pad1[0x248];
    u8 *field;
} S;

u32 func_00842578(u8 *arg0, u8 *arg1)
{
    S *s;
    u8 *p;
    u32 r;

    s = (S *)arg0;
    p = s->field;
    r = func_00000000_0(p[3], p[0xa]);
    r = func_00000000_1(*(u8 *)(r + 0xe));
    if (r == 0) {
        return 0;
    }
    return r + (*(u8 *)(s->field + (u32)(arg1 + 0x828))) * 0x20;
}
