/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    u8 pad[0x38];
    u32 a;
    u32 b;
    u8 pad2[0x56 - 0x40];
    u8 c;
    u8 pad3[0x5c - 0x57];
    f32 f0;
    u8 pad4[0x6c - 0x60];
    f32 f1;
} S;

void func_00591588(S *p, u8 v)
{
    u32 z = 0;
    p->c = v;
    p->f0 = 0.0f;
    p->f1 = 0.0f;
    *(u32 *)((u8 *)p + 0x40) = p->a;
    *(u32 *)((u8 *)p + 0x44) = p->b;
    *(u32 *)((u8 *)p + 0x48) = z;
    *(u32 *)((u8 *)p + 0x4c) = z;
}
