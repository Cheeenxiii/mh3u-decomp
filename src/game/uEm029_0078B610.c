#include "types.h"
#include "ptr.h"

typedef struct S { u8 pad[0x1e84]; P(void) a; P(void) b; } S;
extern void func_0097e030(void *p);
static __inline void rel(void **slot) { if (*slot) { func_0097e030(*slot); *slot = 0; } }
void uEnemy_vf9(u8 *self);

void uEm029_releaseResources(S *self)
{
    rel(&self->a);
    rel(&self->b);
}

void func_0078b658(u8 *self) {
    uEnemy_vf9(self);
}
