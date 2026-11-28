#include "types.h"
typedef struct S { u8 pad[0x6d]; u8 b6d; u8 pad2[2]; s32 f70; } S;
void func_009821e0(void *unused, S *p, u8 b, s32 v)
{
    p->f70 = v;
    p->b6d = b;
}
