// armcc build 791, flag set 5, unit nonmatching/func_001f0854.c
/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern void func_00a441f8();

void func_001f0854(void *arg0)
{
    u32 *p = (u32 *)arg0;
    func_00a441f8(p[0x7c]);
    p[1] &= ~0x800;
}
