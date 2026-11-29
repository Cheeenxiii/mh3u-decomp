#include "types.h"
typedef struct Alloc Alloc;
struct AllocVt { void *f[11]; void (*free)(Alloc *, void *); };
struct Alloc { struct AllocVt *vt; };
extern Alloc *MtDTI_allocator(void *dti);
typedef struct Obj Obj;
typedef struct Ch Ch;
struct ChVt { void *f[3]; void (*release)(Ch *); };
struct Ch { struct ChVt *vt; };
struct ObjVt { void *f[8]; void (*stop)(Obj *, s32); };
typedef struct Sub { void *vt; s32 f4; s32 f8; s32 fc; } Sub;
struct Obj { struct ObjVt *vt; u8 p[0x18]; Ch *ch; u8 q[0x30]; Sub sub; };
extern u8 data_00b76f5c[];
extern struct ObjVt data_00b76e90;
extern u8 sLtSound_DTI[];
static __inline void d2(Obj *self) {
    self->vt = &data_00b76e90;
    self->vt->stop(self, 0);
    if (self->ch) { self->ch->vt->release(self->ch); self->ch = 0; }
}
static __inline Obj *dtor(Obj *self) {
    s32 *q = (s32 *)&self->sub;
    q[0] = (s32)data_00b76f5c; q[3] = -1;
    d2(self);
    return self;
}
static __inline void del(void *p) { Alloc *a = MtDTI_allocator(sLtSound_DTI); a->vt->free(a, p); }
void release_0096e770(Obj *self) {
    del(dtor(self));
}
