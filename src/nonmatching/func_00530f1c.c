/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    u8 pad[0x90];
    s32 f90;
} S;

void func_00530f1c(S *p, s32 a, s32 b)
{
    if (p->f90 != 0) {
        ((void (*)(s32, s32))0x9a4de0)(a, b);
    }
}
