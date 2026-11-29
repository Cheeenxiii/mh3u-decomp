#include "types.h"
#include "ptr.h"
typedef struct G G;
typedef void FnF2c(G *, void *);
typedef struct { P(void) f[11]; FPTR(FnF2c) f2c; } GVT;
struct G { P(GVT) vt; };
extern P(G) data_00ca8780;
extern s32 decRefCount(void *p);
void MtString_dtor(void **self)
{
    if (*self == 0) return;
    if (decRefCount(*self) != 0) return;
    CALL_FPTR(data_00ca8780->vt->f2c)(data_00ca8780, *self);
}
