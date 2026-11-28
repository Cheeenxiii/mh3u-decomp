typedef struct Alloc Alloc;
struct AllocVt { void *f[11]; void (*free)(Alloc *, void *); };
struct Alloc { struct AllocVt *vt; };
typedef struct { void *vt; } Obj;
extern char nID_cPanel_vftable[];
extern char nID_cPanel_DTI[];
extern Obj *MtTree_Node_dtor_005abf48(Obj *self);
extern Alloc *MtDTI_allocator(void *dti);

void MtTree_Node_dtorDelete(Obj *self)
{
    Obj *p;
    Alloc *a;
    self->vt = nID_cPanel_vftable;
    p = MtTree_Node_dtor_005abf48(self);
    a = MtDTI_allocator(nID_cPanel_DTI);
    a->vt->free(a, p);
}
