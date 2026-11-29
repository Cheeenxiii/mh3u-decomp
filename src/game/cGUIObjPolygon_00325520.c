#include "ptr.h"
typedef struct Alloc Alloc;
typedef void FnFree(Alloc *, void *);
struct AllocVt { P(void) f[11]; FPTR(FnFree) free; };
struct Alloc { P(struct AllocVt) vt; };
extern Alloc *MtDTI_allocator(void *dti);
typedef struct N N;
struct N { void (**vt)(N *); char pad[0x7c]; P(N) next; };
typedef struct { P(void) vt; char pad[0x78]; P(N) head; char p2[0x54]; unsigned d4; } Obj;
extern char data_00b55184[];
extern P(void) data_00ca8924;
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
    CALL_FPTR(a->vt->free)(a, self);
}
