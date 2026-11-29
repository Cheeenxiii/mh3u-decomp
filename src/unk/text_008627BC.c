#include "ptr.h"
typedef unsigned char u8; typedef int s32; typedef unsigned int u32;
typedef struct { P(void) vt; u32 state:3; u32 rest:29; u8 pad[0x218]; u32 f220; } Obj;
typedef struct { u8 pad[0x88]; s32 f88; u8 p2[0x14]; P(Obj) fa0; } Self;
extern void func_0085c1e0(Obj *, Self *);
static __inline s32 alive(Obj *o) { return o->state == 2 || o->state == 1; }
void func_008627bc(Self *self, s32 v) {
    Obj *o = self->fa0;
    self->f88 = v;
    if (o && alive(o)) {
        o->f220 |= 0x1000000;
        func_0085c1e0(self->fa0, self);
    }
}
