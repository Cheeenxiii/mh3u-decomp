#include "types.h"
typedef struct G G;
typedef struct { void *f[11]; void (*f2c)(G *, void *); } GVT;
struct G { GVT *vt; };
extern G *data_00ca8780;
extern s32 decRefCount(void *p);
void func_0093a588(void **self)
{
    if (*self == 0) return;
    if (decRefCount(*self) != 0) return;
    data_00ca8780->vt->f2c(data_00ca8780, *self);
}
