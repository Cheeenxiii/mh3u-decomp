#include "types.h"
#include "ptr.h"
extern void func_0097e030(void *t);
extern void func_0097dff4(void *t);
typedef struct S { u8 pad[0x14]; P(void) tex; } S;
static __inline void addRef(void *q) { if (q) func_0097dff4(q); }
void setTexture_003e89f8(S *self, void *t)
{
    void *n = t;
    if (self->tex != n) {
        if (self->tex) { func_0097e030(self->tex); self->tex = 0; }
        self->tex = n;
        addRef(self->tex);
    }
}
