#include "types.h"
#include "ptr.h"

extern void func_0046c4f8(void *, s32, s32, s32, s32);
typedef struct { u8 pad[0x24]; P(void) p[4]; } S;
extern void func_0022d080(S *);
extern __weak void release_0022d104(S *);



void func_0097c4f0(S *self, void *v)
{
    func_0022d080(self);
    if (self->p[0] == 0) self->p[0] = v;
    else if (self->p[1] == 0) self->p[1] = v;
    else if (self->p[2] == 0) self->p[2] = v;
    else if (self->p[3] == 0) self->p[3] = v;
    release_0022d104(self);
}
