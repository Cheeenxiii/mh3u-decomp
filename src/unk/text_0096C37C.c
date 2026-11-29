#include "types.h"
typedef struct O O;
struct OVt { void *f[5]; void (*update)(O *, void *); };
struct O { struct OVt *vt; s32 cs; };
typedef struct S { u8 p[0x10]; u8 dirty; u8 active; u8 q[6]; void *id; O *o; u8 r[0x2c]; f32 v; } S;
extern void lock_0010b740(void *cs);
extern void signal(void *cs);
static __inline void flush(S *self) {
    if (self->active) {
        O *o = self->o;
        void *id = self->id;
        lock_0010b740(&o->cs);
        o->vt->update(o, id);
        signal(&o->cs);
        self->dirty = 0;
    }
}
void func_0096c38c(S *self, f32 v) {
    if (self->v == v) {
        return;
    }
    self->v = v;
    self->dirty = 1;
    flush(self);
}
