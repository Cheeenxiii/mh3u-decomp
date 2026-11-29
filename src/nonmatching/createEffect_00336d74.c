/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"
typedef struct { s32 x, y, z; f32 w; } V3;
typedef struct Obj Obj;
typedef f32 FnF8c(Obj *);
typedef s32 FnF84(Obj *);
struct ObjVt { P(void) f[33]; FPTR(FnF84) f84; P(void) f88; FPTR(FnF8c) f8c; };
struct Obj { P(struct ObjVt) vt; u8 pad[0x40]; f32 f44; };
typedef struct { u8 pad[0x21c]; P(Obj) f21c; s32 f220; s32 f224; s32 f228; s32 f22c; s32 f230; s32 f234; f32 f238; s32 f23c; V3 v240; f32 f250, f254, f258; u8 p2[0x2b8 - 0x25c]; s32 f2b8; u8 f2bc, f2bd; s32 f2c0; } N;
extern P(void) data_00ca8920;
extern N *incrementIndex(void *g);
extern void addNodeToList(void *g, N *n);
extern s32 func_00334840(s32 b, Obj *o);
static __inline V3 *set(V3 *o, const V3 *s) { o->x = s->x; o->y = s->y; o->z = s->z; o->w = 0.0f; return o; }
s32 createEffect_00336d74(s32 a, s32 b, Obj *o, s32 d, V3 *pos, u8 e, u8 f, u32 fl, s32 t, f32 s)
{
    N *n;
    if (o == 0) return -1;
    if (fl & 1) {
        f32 k = 900.0f; if (o->f44 > CALL_FPTR(o->vt->f8c)(o) + k) return -1;
    }
    if (func_00334840(b, o)) return -1;
    n = incrementIndex(data_00ca8920);
    if (n == 0) return -1;
    n->f230 = a;
    n->f234 = b;
    n->f2bc = e;
    n->f2bd = f;
    n->f21c = o;
    n->f2c0 = fl;
    n->f228 = CALL_FPTR(o->vt->f84)(o);
    n->f2b8 = d;
    set(&n->v240, pos);
    n->f258 = s;
    n->f254 = s;
    n->f250 = s;
    n->f238 = (f32)t;
    addNodeToList(data_00ca8920, n);
    return n->f224;
}
