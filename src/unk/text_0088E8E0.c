#include "types.h"
/* EXACT at fs1/fs2/fs5 (not fs0) */
typedef struct T { void * volatile vt; s32 id; } T;
typedef struct R { s32 a, b; } R;
extern u8 data_00b52fb8[];
extern void func_00888eec(void *self, T *key, s32 c);
extern R func_00888db4(void *g, s32 a, s32 b, f32 x, f32 y, s32 c, s32 d);
static T *f(s32 id, T *t, void *v) { t->vt = v; t->id = id; return t; }
#define ID(self) (*(s32 *)&((u8 *)0x78dc)[(s32)(self)])
void func_0088e8e0(void *self, s32 c)
{
    T t;
    s32 z = 0;
    if (c == 0) func_00888db4(self, 2, 1, 1.0f, 0.0f, z, z);
    func_00888eec(self, f(ID(self), &t, data_00b52fb8), c);
}
