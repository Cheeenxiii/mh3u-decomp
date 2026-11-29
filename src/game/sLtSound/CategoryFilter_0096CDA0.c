#include "types.h"
#include "ptr.h"
typedef struct Alloc Alloc;
typedef void FnFree(Alloc *, void *);
struct AllocVt { P(void) f[11]; FPTR(FnFree) free; };
struct Alloc { P(struct AllocVt) vt; };
extern Alloc *MtDTI_allocator(void *dti);
typedef struct Obj Obj;
typedef struct Ch Ch;
typedef void FnRelease(Ch *);
struct ChVt { P(void) f[3]; FPTR(FnRelease) release; };
struct Ch { P(struct ChVt) vt; };
typedef void FnStop(Obj *, s32);
struct ObjVt { P(void) f[8]; FPTR(FnStop) stop; };
typedef struct Sub { P(void) vt; s32 f4; s32 f8; s32 fc; } Sub;
struct Obj { P(struct ObjVt) vt; u8 p[0x18]; P(Ch) ch; u8 q[0x3c]; Sub sub; };
extern u8 data_00b76f5c[];
extern struct ObjVt data_00b76e90;
extern u8 sLtSound_DTI[];
static __inline void d2(Obj *self) {
    self->vt = &data_00b76e90;
    CALL_FPTR(self->vt->stop)(self, 0);
    if (self->ch) { CALL_FPTR(self->ch->vt->release)(self->ch); self->ch = 0; }
}
static __inline Obj *dtor(Obj *self) {
    s32 *q = (s32 *)&self->sub;
    q[0] = (s32)data_00b76f5c; q[3] = -1;
    d2(self);
    return self;
}
static __inline void del(void *p) { Alloc *a = MtDTI_allocator(sLtSound_DTI); CALL_FPTR(a->vt->free)(a, p); }
void release_0096cda4(Obj *self) {
    del(dtor(self));
}
