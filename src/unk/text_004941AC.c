#include "types.h"
#include "ptr.h"

extern void func_0097e030(void *t);
extern void func_0097dff4(void *t);
typedef struct S { u8 pad[0x10]; P(void) tex; } S;
static __inline void addRef(void *q) { if (q) func_0097dff4(q); }

s32 func_004941ac(u8 *arg0) {
    return (LD(s32, arg0, 0x10));
}

void func_004941b4(S *self, void *t)
{
    void *n = t;
    if (self->tex != n) {
        if (self->tex) { func_0097e030(self->tex); self->tex = 0; }
        self->tex = n;
        addRef(self->tex);
    }
}
