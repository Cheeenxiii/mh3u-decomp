#include "types.h"
#include "ptr.h"
typedef struct S { u8 pad[0x1ea8]; P(void) a[0x40]; P(void) b[8]; u8 pad2[8]; P(void) c; } S;
extern void func_0097e030(void *p);
void uEm015_releaseResources(S *self)
{
    u32 i;
    for (i = 0; i < 0x40; i++) {
        if (self->a[i]) { func_0097e030(self->a[i]); self->a[i] = 0; }
    }
    for (i = 0; i < 8; i++) {
        if (self->b[i]) { func_0097e030(self->b[i]); self->b[i] = 0; }
    }
    if (self->c) { func_0097e030(self->c); self->c = 0; }
}
