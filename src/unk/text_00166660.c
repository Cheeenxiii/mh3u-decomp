#include "types.h"

typedef struct Obj { u8 pad[0x3f0]; void *f3f4; } Obj;
extern void func_0025e588(void *p);
typedef struct M M;
struct MVT { void *p[12]; void *(*f30)(M *, void *, int, int); };
struct M { struct MVT *vt; };
extern M *data_00ca8980;
extern int rModel_DTI;

void func_00166660(Obj *self)
{
    if (self->f3f4)
        func_0025e588(self->f3f4);
}

void *func_00166674(void *self, int a) {
    return data_00ca8980->vt->f30(data_00ca8980, &rModel_DTI, a, 1);
}
