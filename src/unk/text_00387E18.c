#include "ptr.h"
typedef struct Obj Obj;
typedef int FnF130(Obj *);
typedef struct { P(void) p[76]; FPTR(FnF130) f130; } Vt;
struct Obj { P(Vt) vt; };
int func_00387e18(Obj *self) { return CALL_FPTR(self->vt->f130)(self); }
