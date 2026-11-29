#include "ptr.h"
typedef unsigned int u32;
typedef float f32;
typedef struct V4 { f32 x, y, z, w; } V4;
typedef struct Col { u32 c; } Col;
typedef struct C8 { u32 c; u32 d; } C8;
typedef struct S { unsigned char pad[0xf0]; P(void) ff0; } S;
typedef struct { unsigned char pad[0x10]; V4 v; } Q;
extern void *findItem(S *, u32, u32);
extern Q *func_00a2ffd0(void *, void *);

extern Col *setColorFromFloat(C8 *, V4 *);
static __inline V4 *cp(V4 *o, V4 *s) { *o = *s; return o; }
void func_00198e88(S *self, u32 i, Col *out)
{
    if (self->ff0) {
        void *it = findItem(self, i, 0);
        if (it) {
            Q *q = func_00a2ffd0(it, (void *)0x16a5b118);
            if (q) {
                V4 c; C8 tmp;
                *out = *setColorFromFloat(&tmp, cp(&c, &q->v));
            }
        }
    }
}
