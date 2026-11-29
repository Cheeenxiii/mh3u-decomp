typedef struct Alloc Alloc;
struct AllocVt { void *f[11]; void (*free)(Alloc *, void *); };
struct Alloc { struct AllocVt *vt; };
extern Alloc *MtDTI_allocator(void *dti);
typedef struct { void *vt; char pad[0x3c8]; char arr[4]; } Obj;
extern char data_00b4e000[];
extern char uEffect021_DTI[];
extern void func_001c272c(void);
extern void forEachReverse(void *arr, void (*fn)(void), int size, int n);
extern Obj *uEffectCore_dtor_00565094(Obj *self);
static __inline Obj *dtor(Obj *self) { self->vt = data_00b4e000; forEachReverse(self->arr, func_001c272c, 0x14, 2); return uEffectCore_dtor_00565094(self); }
static __inline void del(void *p) { Alloc *a = MtDTI_allocator(uEffect021_DTI); a->vt->free(a, p); }

void func_001c2d90(Obj *self)
{
    del(dtor(self));
}
