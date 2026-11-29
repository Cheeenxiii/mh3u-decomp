#include "ptr.h"
typedef struct Alloc Alloc;
typedef void FnFree(Alloc *, void *);
struct AllocVt { P(void) f[11]; FPTR(FnFree) free; };
struct Alloc { P(struct AllocVt) vt; };
extern Alloc *MtDTI_allocator(void *dti);

typedef struct { P(void) vt; char pad[0x70]; char sub[4]; } Obj;
extern char data_00b6bd2c[];
extern char sCollision_ScrColInfoAdjustPosition_DTI[];
extern char *sCollision_SbcInfo_ctor_0018bf68(char *self);

void dtor_0017c954(Obj *self)
{
    Alloc *a;
    char *p;
    self->vt = data_00b6bd2c;
    p = sCollision_SbcInfo_ctor_0018bf68(self->sub) - 0x74;
    a = MtDTI_allocator(sCollision_ScrColInfoAdjustPosition_DTI);
    CALL_FPTR(a->vt->free)(a, p);
}
