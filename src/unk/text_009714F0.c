#include "types.h"
#include "ptr.h"
typedef struct { f32 x, y, z; } F3;
typedef struct { union { F3 f; s32 w[3]; } v; P(void) obj; s32 id; } L5;
typedef struct { f32 x, y, z, w; } V3;
typedef struct Obj Obj;
typedef u8 *FnF54(Obj *, s32);
struct Obj { struct { P(void) f[21]; FPTR(FnF54) f54; } *vt; };
typedef struct { P(L5) l; s32 e; } TH;
extern void func_0096060c(void *a, void *b, void *c, void *d, L5 *l, s32 e, s32 n, s32 x, s32 y, s32 z);
void func_009714f0(void *a, void *b, void *c, void *d, Obj *obj, s32 id, s32 y, s32 z) {
    L5 l; TH h;
    l.v.w[0] = 0; l.v.w[1] = 0; l.v.w[2] = 0; l.obj = 0; l.id = 0;
    if (obj) {
        V3 *s = (V3 *)(CALL_FPTR(obj->vt->f54)(obj, id) + 0x30);
        V3 t; t.w = 0.0f; t.x = s->x; t.y = s->y; t.z = s->z;
        l.v.f.x = t.x; l.v.f.y = t.y; l.v.f.z = t.z;
        l.obj = obj;
    }
    l.id = id;
    func_0096060c(a, b, c, d, &l, 0, 1, 2, y, z);
}
