#include "types.h"
#include "ptr.h"
typedef struct P { u8 pad[0x924]; s32 f924; } P;
typedef struct S { u8 pad[0x1a48]; P(P) p; } S;
extern void func_0083e044(S *self, s32 id);
s32 uEm041_vf56(S *self)
{
    if (self->p->f924 != -1) {
        func_0083e044(self, self->p->f924);
        self->p->f924 = -1;
    }
    return 0;
}
