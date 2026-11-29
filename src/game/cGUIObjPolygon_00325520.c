typedef struct Alloc Alloc;
struct AllocVt { void *f[11]; void (*free)(Alloc *, void *); };
struct Alloc { struct AllocVt *vt; };
extern Alloc *MtDTI_allocator(void *dti);
typedef struct N N;
struct N { void (**vt)(N *); char pad[0x7c]; N *next; };
typedef struct { void *vt; char pad[0x78]; N *head; char p2[0x54]; unsigned d4; } Obj;
extern char data_00b55184[];
extern void *data_00ca8924;
extern char cGUIObject_vftable[];
extern char cGUIObjPolygon_DTI[];
extern void addIndex_0053fe00(void *mgr, unsigned idx);
void cGUIObjPolygon_destroy(Obj *self)
{
    N *n, *next;
    Alloc *a;
    self->vt = data_00b55184;
    addIndex_0053fe00(data_00ca8924, (unsigned short)self->d4);
    self->vt = cGUIObject_vftable;
    for (n = self->head; n; n = next) {
        next = n->next;
        if (n) n->vt[1](n);
    }
    a = MtDTI_allocator(cGUIObjPolygon_DTI);
    a->vt->free(a, self);
}
