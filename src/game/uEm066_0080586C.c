#include "types.h"
#include "ptr.h"
typedef struct S { u8 pad[0x1e6c]; P(void) a[0x40]; P(void) b[3]; u8 p[0x4c]; P(void) c; } S;
extern void func_0097e030(void *p);
void uEm066_releaseResources(S *self)
{
    u32 i;
    for (i = 0; i < 0x40; i++) {
        if (self->a[i]) { func_0097e030(self->a[i]); self->a[i] = 0; }
    }
    for (i = 0; i < 3; i++) {
        if (self->b[i]) { func_0097e030(self->b[i]); self->b[i] = 0; }
    }
    if (self->c) { func_0097e030(self->c); self->c = 0; }
}
