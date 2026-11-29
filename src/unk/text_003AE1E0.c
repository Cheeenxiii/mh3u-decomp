#include "ptr.h"
typedef struct Obj Obj;
typedef void FnVf20(Obj *, int, int);
typedef struct { P(void) f[20]; FPTR(FnVf20) vf20; } VT;
struct Obj { P(VT) vt; };
void func_003ae1e0(Obj *self, int a, int b)
{
    CALL_FPTR(self->vt->vf20)(self, a, b);
}
