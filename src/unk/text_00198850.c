#include "types.h"
typedef struct V4 { f32 x, y, z, w; } V4;
typedef struct Col { u32 c; } Col;
typedef struct C8 { u32 c; u32 d; } C8;
typedef struct O O; struct O { struct { void *p[9]; void (*f24)(V4 *, O *); } *vt; };
typedef struct S { u8 pad[0xf0]; void *ff0; u32 ff4; u32 ff8; } S;
extern O *func_00194c68(S *, u32);
extern Col *setColorFromFloat(C8 *, V4 *);
static __inline V4 *cp(V4 *o, V4 *s) { *o = *s; return o; }
s32 func_00198850(S *self, u32 i, Col *out) { if (self->ff0 && self->ff8 > i) { O *o = func_00194c68(self, i); if (o) { V4 t; V4 c; C8 tmp; o->vt->f24(&t, o); *out = *setColorFromFloat(&tmp, cp(&c, &t)); return 1; } } return 0; }
