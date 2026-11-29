#include "types.h"

typedef struct E { u8 pad[0x1e70]; void *t0; void *t1; void *t2; } E;
extern void func_0097e030(void *t);
static __inline void rel(void **slot) { if (*slot) { func_0097e030(*slot); *slot = 0; } }

s32 func_006f715c(s32 arg0) {
    if ((*(u8 *)((u8 *)((*(void **)((u8 *)((arg0 + 0x1800)) + 0x248))) + 0xDC)) == 0) {
        return 1;
    }
    return 0;
}

void uEm011_vf46(E *self)
{
    rel(&self->t0);
    rel(&self->t1);
    rel(&self->t2);
}
