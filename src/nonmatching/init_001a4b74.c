/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"
typedef struct { s32 b0, b4, b8; P(s32) bc; } S;
typedef struct { P(void) vt; u8 pad[0xa8]; s32 ac; S s; } T;
extern T *func_00264fc4(T *);
extern s32 data_00b4da80;

T *init_001a4b74(T *self)
{
    self = func_00264fc4(self);
    {
void *v = &data_00b4da80; s32 n = 5; s32 *q; self->s.bc = &self->s.b0; q = self->s.bc; q[0] = 0; self->vt = v; q[1] = 0; self->ac = n; q[2] = 0;
    }
    return self;
}
