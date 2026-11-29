#include "ptr.h"
typedef float f32;
typedef unsigned char u8;
typedef struct { char pad[0x3c]; f32 f3c; char pad1[0x90 - 0x40]; f32 f90, f94; char pad2[0xdc - 0x98]; u8 fdc; } P;
typedef struct { char pad[0x1a48]; P(P) p; } S;
extern void func_0082fe88(S *, int);
static __inline void add(P *p, f32 t, f32 k) { p->f3c += t * k; }
void func_00844124(S *self, f32 v)
{
    P *p = self->p;
    if (p->fdc == 0 || p->fdc == 3)
        add(p, v, p->f90 * p->f94);
    func_0082fe88(self, 1);
}
