/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    u8 pad0[4];
    u32 flags;
    u8 pad8[0x1ec - 8];
    u32 field1ec;
} unkStruct;

extern void func_54937c(f32);

void uIDContinuePlate_vf58(unkStruct *p)
{
    func_54937c(0.0f);
    p->flags = (p->flags & ~0x3000000 & ~0xff0000) | 0x20000;
    p->flags &= ~0x4000;
    (*(void (**)(unkStruct *))(*(u32 *)p + 0x70))(p);
    p->field1ec = 0;
}
