#include "ptr.h"
typedef struct { int a, b; int x, y; } R;
typedef struct { P(R) r; int z; int one; } T;
typedef struct { char pad[0x38]; int f38; int f3c; } G;
extern G data_00b3c0e0;
extern void func_00326398(void *self, void *o, void *self2, int a, int b, T t);
static __inline void set(R *r, int a, int b, int x, int y) { r->a = a; r->b = b; r->x = x; r->y = y; }
void func_00326d8c(void *self, void *o, int a, int b, int x, int y, int z)
{
    R r; T t;
    t.z = z; t.one = 1; t.r = &r;
    set(&r, a, b, x, y);
    func_00326398(self, o, self, data_00b3c0e0.f38, data_00b3c0e0.f3c, t);
}
