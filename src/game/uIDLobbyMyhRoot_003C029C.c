#include "ptr.h"
typedef struct Alloc Alloc;
typedef void FnFree(Alloc *, void *);
struct AllocVt { P(void) f[11]; FPTR(FnFree) free; };
struct Alloc { P(struct AllocVt) vt; };
extern Alloc *MtDTI_allocator(void *dti);
typedef struct { P(void) vt; } Obj;
extern char data_00b57d0c[];
extern char uIDLobbyMyhRoot_DTI[];
extern void uIDLobbyMyhRoot_vf54(Obj *self);
extern Obj *uID_dtor_005375f0(Obj *self);
static __inline Obj *d1(Obj *self) { self->vt = data_00b57d0c; return self; }
static __inline Obj *dtor(Obj *self) { uIDLobbyMyhRoot_vf54(d1(self)); return uID_dtor_005375f0(self); }
static __inline void del(Obj *p) { Alloc *a = MtDTI_allocator(uIDLobbyMyhRoot_DTI); CALL_FPTR(a->vt->free)(a, p); }

void uIDLobbyMyhRoot_dtor(Obj *self)
{
    del(dtor(self));
}
