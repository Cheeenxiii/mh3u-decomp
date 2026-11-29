/* Not matching yet: equivalent code, a few instructions differ. */
typedef struct Alloc Alloc;
struct AllocVt { void *f[11]; void (*free)(Alloc *, void *); };
struct Alloc { struct AllocVt *vt; };
extern Alloc *MtDTI_allocator(void *dti);
typedef struct P P;
struct P { void (**vt)(P *); };
typedef struct { void *vt; P *p; int f8; unsigned char ad; } Obj;
extern char data_00b6e84c[];
extern char MtCollisionUtil_MtList_DTI[];
static __inline void rel(Obj *self) { P *p = self->p; if (p) { p->vt[1](p); self->p = 0; } }
static __inline Obj *dtor(Obj *self) { unsigned char ad = self->ad; self->vt = data_00b6e84c; if (ad) rel(self); return self; }
static __inline void del(void *p) { Alloc *a = MtDTI_allocator(MtCollisionUtil_MtList_DTI); a->vt->free(a, p); }
void MtCollisionUtil_MtList_destroy(Obj *self)
{
    del(dtor(self));
}
