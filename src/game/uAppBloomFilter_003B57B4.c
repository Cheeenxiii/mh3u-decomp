typedef struct Alloc Alloc;
struct AllocVt { void *f[11]; void (*free)(Alloc *, void *); };
struct Alloc { struct AllocVt *vt; };
typedef struct { void *vt; } Obj;
extern char data_00b57788[];
extern char uAppBloomFilter_DTI[];
extern Obj *uBloomFilter_dtor_002a9770(Obj *self);
extern Alloc *MtDTI_allocator(void *dti);

void uBloomFilter_destroy(Obj *self)
{
    Obj *p;
    Alloc *a;
    self->vt = data_00b57788;
    p = uBloomFilter_dtor_002a9770(self);
    a = MtDTI_allocator(uAppBloomFilter_DTI);
    a->vt->free(a, p);
}
