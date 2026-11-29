#include "types.h"
#include "ptr.h"
typedef struct { u8 f0, f1, f2, f3; u8 pad[0x98]; u32 f9c; } Sub;
typedef struct { u8 pad[0x8dfc]; Sub s; } S;
typedef struct { u8 pad[0x30c]; u8 f30c; } G;
typedef struct { u8 pad[0x24]; u8 f24; u8 pad2[0x14]; u8 f39; } G2;
typedef struct { s32 a, b; } L;
extern P(G) data_00c406a0;
extern P(G2) data_00c9f398;
extern void func_00526104(G *, s32, s32);
extern s32 func_005ca6d4(S *, s32);
extern void func_002d44c8(L *, s32);
s32 func_005cf430(S *self, s32 a)
{
    L l;
    Sub *s = &self->s;
    s32 r;
    if (a) func_00526104(data_00c406a0, -1, 0x16);
    if (data_00c406a0->f30c == 0xaa) r = 1;
    else r = func_005ca6d4(self, 0x10);
    if (data_00c9f398->f39 == 0 && data_00c9f398->f24 != 0) {
        if (s->f0 == 1) {
            if (s->f3 == 0x1f) s->f9c |= 1;
            else if (s->f3 == 0x26) s->f9c |= 2;
            else if (s->f3 == 0x21) s->f9c |= 4;
        } else if (s->f0 == 2) {
            if (s->f1 == 3) {
                if (s->f3 == 8) s->f9c |= 2;
                else if (s->f3 == 0xc) s->f9c |= 4;
            }
        }
    } else if (r == 0) return 0;
    func_002d44c8(&l, 0);
    return 1;
}
