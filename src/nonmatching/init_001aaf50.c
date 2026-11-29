/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"
typedef struct Obj { P(void) vt; u8 pad[0xa8]; s32 ac; s32 b[6]; P(s32) c8; } Obj;
extern Obj *func_00264fc4(Obj *self);
extern P(void) data_00b4dbe0;
Obj *init_001aaf50(Obj *self){ s32 *q; void *v; self = func_00264fc4(self); v=&data_00b4dbe0; q = self->b; self->c8 = q; q[0]=0; self->vt=v; q[1]=0;q[2]=0;q[3]=0;q[4]=0; self->ac=9; q[5]=0; return self; }
