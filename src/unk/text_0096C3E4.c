#include "types.h"
typedef struct Tgt Tgt;
struct TgtVt { void *f[5]; void (*f14)(Tgt *self, void *arg); };
struct Tgt { struct TgtVt *vt; s32 cs; };
typedef struct Obj { u8 pad[0x10]; u8 dirty; u8 active; u8 pad2[6]; void *arg; Tgt *tgt; u8 pad3[0x30]; s32 target; } Obj;
extern void lock_0010b740(void *cs);
extern void signal(void *cs);
static __inline void flush(Obj *self)
{
    if (self->active) {
        Tgt *o = self->tgt;
        void *arg = self->arg;
        lock_0010b740(&o->cs);
        o->vt->f14(o, arg);
        signal(&o->cs);
        self->dirty = 0;
    }
}
void setTarget_0096c3e4(Obj *self, s32 t)
{
    if (self->target != t) {
        self->target = t;
        self->dirty = 1;
        flush(self);
    }
}
