#include "types.h"
#include "ptr.h"
typedef struct G G;
typedef void FnF2c(G *, void *);
typedef struct { P(void) pad[0xb]; FPTR(FnF2c) f2c; } GVt;
struct G { P(GVt) vt; };
extern P(G) data_00ca8780;
extern s32 decRefCount(void *);
extern void increment(void *);
void **MtString_assign_0093a80c(void **self, void **rhs)
{
    if (*self != *rhs) {
        if (*self && decRefCount(*self) == 0)
            CALL_FPTR(data_00ca8780->vt->f2c)(data_00ca8780, *self);
        *self = *rhs;
        if (*self) increment(*self);
    }
    return self;
}
