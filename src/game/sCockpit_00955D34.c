typedef struct Alloc Alloc;
struct AllocVt { void *f[11]; void (*free)(Alloc *, void *); };
struct Alloc { struct AllocVt *vt; };
extern Alloc *MtDTI_allocator(void *dti);
typedef struct { void *vt; char pad[0x69c]; char arr[4]; } Obj;
extern char data_00b68c04[];
extern char sCockpit_DTI[];
extern void func_0093a704(void);
extern void forEachReverse(void *arr, void (*fn)(void), int size, int n);
extern Obj *sAppSystemBase_dtor(Obj *self);
static __inline Obj *dtor(Obj *self) { self->vt = data_00b68c04; forEachReverse(self->arr, func_0093a704, 0x4, 16); return sAppSystemBase_dtor(self); }
static __inline void del(void *p) { Alloc *a = MtDTI_allocator(sCockpit_DTI); a->vt->free(a, p); }

void func_00955d34(Obj *self)
{
    del(dtor(self));
}
