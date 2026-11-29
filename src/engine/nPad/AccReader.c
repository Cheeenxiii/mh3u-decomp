#include "ptr.h"
typedef struct Alloc Alloc;
typedef void FnFree(Alloc *, void *);
struct AllocVt { P(void) f[11]; FPTR(FnFree) free; };
struct Alloc { P(struct AllocVt) vt; };
extern Alloc *MtDTI_allocator(void *dti);

typedef struct { P(void) vt; char pad[0x4]; char sub[4]; } Obj;
extern char data_00b71e20[];
extern char nPad_AccReader_DTI[];
extern char *sendSyncRequest_004ed190(char *self);

void func_0053cea8(Obj *self)
{
    Alloc *a;
    char *p;
    self->vt = data_00b71e20;
    p = sendSyncRequest_004ed190(self->sub) - 0x8;
    a = MtDTI_allocator(nPad_AccReader_DTI);
    CALL_FPTR(a->vt->free)(a, p);
}
