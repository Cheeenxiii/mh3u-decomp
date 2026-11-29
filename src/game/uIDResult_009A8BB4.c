typedef struct Alloc Alloc;
struct AllocVt { void *f[11]; void (*free)(Alloc *, void *); };
struct Alloc { struct AllocVt *vt; };
extern Alloc *MtDTI_allocator(void *dti);
typedef struct { void *vt; char pad[0x3cc]; char sub[4]; } Obj;
extern char data_00b69e78[];
extern char data_00d46ec8[];
extern char *cGUIInstAnimation_dtor_003e5b64(char *);
extern Obj *uID_dtor_005375f0(Obj *self);
static __inline void del(void *p) { Alloc *a = MtDTI_allocator(data_00d46ec8); a->vt->free(a, p); }
static __inline Obj *dtor(Obj *self) { self->vt = data_00b69e78; return uID_dtor_005375f0((Obj *)(cGUIInstAnimation_dtor_003e5b64(self->sub) - 0x3d0)); }

void dtor_009a8bb8(Obj *self)
{
    del(dtor(self));
}
