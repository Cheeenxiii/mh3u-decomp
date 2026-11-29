#include "types.h"
typedef struct S { u8 pad[0x7]; u8 b6d; u8 pad2[10]; s32 f70; } S;
void func_0098743c(void *unused, S *p, u8 b, s32 v)
{
    p->f70 = v;
    p->b6d = b;
}
