#include "types.h"
typedef struct G G;
typedef struct { void *pad[0xb]; void (*f2c)(G *, void *); } GVt;
struct G { GVt *vt; };
extern G *data_00ca8780;
extern s32 decRefCount(void *);
extern void increment(void *);
void **MtString_assign_0093a80c(void **self, void **rhs)
{
    if (*self != *rhs) {
        if (*self && decRefCount(*self) == 0)
            data_00ca8780->vt->f2c(data_00ca8780, *self);
        *self = *rhs;
        if (*self) increment(*self);
    }
    return self;
}
