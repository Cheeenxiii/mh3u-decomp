#include "ptr.h"
typedef unsigned char u8; typedef int s32; typedef unsigned int u32;
typedef struct { P(void) vt; u32 flags; u8 pad[0xd54]; P(u8) fd5c; u8 fd60; } O;
typedef struct { u8 pad[9]; u8 f9; u8 pad2[6]; P(O) o; } E;
typedef struct { u8 pad[0x30]; P(E) e; } Self;
static __inline s32 alive(O *o) { return o && ((o->flags & 7) == 2 || (o->flags & 7) == 1); }
static __inline s32 val(u8 *p) { if (p == 0) return 0; return *p != 0; }
s32 func_0086ef78(Self *self)
{
    E *e = self->e;
    switch (e->f9) {
    case 0:
        { O *o = e->o; if (!alive(o)) return 0; { u8 *p = o->fd5c; return val(p); } }
    case 1:
        { O *o = e->o; if (!alive(o)) return 0; { u8 *p = &o->fd60; return val(p); } }
    case 2:
        { O *o = e->o; if (!alive(o)) return 0; { u8 *p = o->fd5c; return val(p); } }
    }
    return 1;
}
