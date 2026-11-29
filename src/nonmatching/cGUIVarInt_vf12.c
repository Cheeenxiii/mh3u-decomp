#include "ptr.h"
/* Not matching yet: equivalent code, a few instructions differ. */
typedef int s32; typedef unsigned int u32; typedef unsigned char u8;
typedef struct Obj Obj;
typedef void FnDel(Obj *);
typedef struct { P(void) f0; FPTR(FnDel) del; } ObjVt;
struct Obj { P(ObjVt) vt; };
typedef struct Alloc Alloc;
typedef void FnFree(Alloc *, void *);
typedef struct { P(void) f[11]; FPTR(FnFree) free; } AllocVt;
struct Alloc { P(AllocVt) vt; };
typedef struct { P(void) vt; P(Obj) p; u8 pad[0x20]; u8 mode; } Self;
extern P(Alloc) data_00cb9144;
extern u8 data_00b4cee8[];
static __inline Self *dtor(Self *self)
{
    self->vt = data_00b4cee8;
    switch (self->mode) {
    case 1:
        if (self->p) { CALL_FPTR(self->p->vt->del)(self->p); self->p = 0; }
        break;
    case 2:
        CALL_FPTR(data_00cb9144->vt->free)(data_00cb9144, self->p);
        self->p = 0;
        break;
    default:
        break;
    }
    return self;
}
static __inline void del(void *p)
{
    CALL_FPTR(data_00cb9144->vt->free)(data_00cb9144, p);
}
void cGUIVarInt_vf12(Self *self)
{
    del(dtor(self));
}
