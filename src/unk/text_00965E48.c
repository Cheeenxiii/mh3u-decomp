#include "types.h"
typedef struct Obj { u8 pad[0x999c]; void *res; } Obj;
extern void func_0097e030(void *p);
extern void func_0097dff4(void *p);
static __inline void addRef(void *q) { if (q) func_0097dff4(q); }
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
