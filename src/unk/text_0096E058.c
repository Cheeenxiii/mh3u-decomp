#include "types.h"
#include "ptr.h"
typedef struct O O;
typedef void FnUpdate(O *, void *);
struct OVt { P(void) f[5]; FPTR(FnUpdate) update; };
struct O { P(struct OVt) vt; s32 cs; };
typedef struct S { u8 p[0x10]; u8 dirty; u8 active; u8 q[6]; P(void) id; P(O) o; u8 r[0x2c]; f32 v; } S;
extern void lock_0010b740(void *cs);
extern void signal(void *cs);
static __inline void flush(S *self) {
    if (self->active) {
        O *o = self->o;
        void *id = self->id;
        lock_0010b740(&o->cs);
        CALL_FPTR(o->vt->update)(o, id);
        signal(&o->cs);
        self->dirty = 0;
    }
}
void func_0096e068(S *self, f32 v) {
    if (self->v == v) {
        return;
    }
    self->v = v;
    self->dirty = 1;
    flush(self);
}
