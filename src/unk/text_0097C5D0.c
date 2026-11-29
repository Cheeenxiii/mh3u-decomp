#include "types.h"
#include "ptr.h"
typedef struct { u8 pad[0x24]; P(void) p[4]; } S;
extern void func_0022d080(S *);
extern __weak void release_0022d104(S *);


void removeObject_0097c5d0(S *self, void *v)
{
    func_0022d080(self);
    if (self->p[0] == v) self->p[0] = 0;
    else if (self->p[1] == v) self->p[1] = 0;
    else if (self->p[2] == v) self->p[2] = 0;
    else if (self->p[3] == v) self->p[3] = 0;
    release_0022d104(self);
}
