#include "types.h"
#include "ptr.h"

extern void func_0096060c(void *a, void *b, void *c, void *d, void *l, s32 e, s32 n, s32 x, s32 y, s32 z);
typedef struct Obj { u8 pad[0x999c]; P(void) res; } Obj;
extern void func_0097e030(void *p);
extern void func_0097dff4(void *p);
static __inline void addRef(void *q) { if (q) func_0097dff4(q); }

void func_00965e04(void *a, void *b, void *c, void *d, f32 x, s32 e) {
    func_0096060c(a, b, c, d, &x, e, 6, 3, 0, 0);
}

void func_00965e48(Obj *self, void *p)
{
    void **slot = &self->res;
    if (*slot) {
        func_0097e030(*slot);
        *slot = 0;
    }
    *slot = p;
    addRef(p);
}
