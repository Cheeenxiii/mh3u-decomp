#include "ptr.h"
typedef struct Alloc Alloc;
typedef void FnFree(Alloc *, void *);
struct AllocVt { P(void) f[11]; FPTR(FnFree) free; };
struct Alloc { P(struct AllocVt) vt; };
extern Alloc *MtDTI_allocator(void *dti);

typedef struct { P(void) vt; char pad[0x8]; char sub[4]; } Obj;
extern char data_00b6ecb8[];
extern char cAISvUserProcess_UserObjectInfo_DTI[];
extern char *MtPropertyList_dtor_0031a0b0(char *self);

void func_003c5b18(Obj *self)
{
    Alloc *a;
    char *p;
    self->vt = data_00b6ecb8;
    p = MtPropertyList_dtor_0031a0b0(self->sub) - 0xc;
    a = MtDTI_allocator(cAISvUserProcess_UserObjectInfo_DTI);
    CALL_FPTR(a->vt->free)(a, p);
}
