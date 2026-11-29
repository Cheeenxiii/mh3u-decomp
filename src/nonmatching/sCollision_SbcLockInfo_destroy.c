/* Not matching yet: equivalent code, a few instructions differ. */
typedef struct Alloc Alloc;
struct AllocVt { void *f[11]; void (*free)(Alloc *, void *); };
struct Alloc { struct AllocVt *vt; };
extern Alloc *MtDTI_allocator(void *dti);
typedef struct { void *vt; int f4; char p8[0x10]; int f18; int f1c; char p20[0x12]; char b32; char b33; int f34; char p38[8]; int f40; char p44[4]; char b48; char b49; char p4a[2]; void *f4c; void *f50; void *f54; void *f58; } Obj;
extern char data_00b6c0dc[];
extern char data_00d69568[];
extern char sCollision_SbcLockInfo_DTI[];
static __inline void del(void *p) { Alloc *a = MtDTI_allocator(sCollision_SbcLockInfo_DTI); a->vt->free(a, p); }
static __inline void reset(Obj *self) { self->f1c = self->f4 = -1; self->f18 = 0; 
    self->b32 = 0;
    self->f34 = 0;
    self->f40 = 0;
    self->b48 = 0;
    self->b49 = 1;
    self->f4c = data_00d69568;
    self->f50 = data_00d69568;
    self->f54 = data_00d69568;
    self->f58 = data_00d69568; }
static __inline Obj *dtor(Obj *self) { self->vt = data_00b6c0dc; reset(self); return self; }
void sCollision_SbcLockInfo_destroy(Obj *self)
{
    del(dtor(self));
}
