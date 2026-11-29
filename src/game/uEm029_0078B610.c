#include "types.h"
typedef struct S { u8 pad[0x1e84]; void *a; void *b; } S;
extern void func_0097e030(void *p);
static __inline void rel(void **slot) { if (*slot) { func_0097e030(*slot); *slot = 0; } }
void uEm029_releaseResources(S *self)
{
    rel(&self->a);
    rel(&self->b);
}
