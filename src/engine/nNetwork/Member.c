typedef struct Alloc Alloc;
struct AllocVt { void *f[11]; void (*free)(Alloc *, void *); };
struct Alloc { struct AllocVt *vt; };
extern Alloc *MtDTI_allocator(void *dti);

typedef struct { void *vt; char pad[0xc]; char sub[4]; } Obj;
extern char data_00b763dc[];
extern char nNetwork_Member_DTI[];
extern char *MtNetUniqueId_dtor_002ca66c(char *self);

void dtor_00947dec(Obj *self)
{
    Alloc *a;
    char *p;
    self->vt = data_00b763dc;
    p = MtNetUniqueId_dtor_002ca66c(self->sub) - 0x10;
    a = MtDTI_allocator(nNetwork_Member_DTI);
    a->vt->free(a, p);
}
