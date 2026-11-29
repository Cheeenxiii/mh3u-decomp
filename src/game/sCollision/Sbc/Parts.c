typedef struct Alloc Alloc;
struct AllocVt { void *f[11]; void (*free)(Alloc *, void *); };
struct Alloc { struct AllocVt *vt; };
extern Alloc *MtDTI_allocator(void *dti);

typedef struct { void *vt; char pad[0x14]; char sub[4]; } Obj;
extern char data_00b6bfb0[];
extern char sCollision_Sbc_Parts_DTI[];
extern char *sCollision_cSbcMoveMatrix_dtor(char *self);

void dtor_sCollision_cSbcMoveMatrix(Obj *self)
{
    Alloc *a;
    char *p;
    self->vt = data_00b6bfb0;
    p = sCollision_cSbcMoveMatrix_dtor(self->sub) - 0x18;
    a = MtDTI_allocator(sCollision_Sbc_Parts_DTI);
    a->vt->free(a, p);
}
