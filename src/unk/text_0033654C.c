#include "types.h"
#include "ptr.h"
typedef struct Obj Obj;
typedef f32 FnF8c(Obj *);
typedef s32 FnF84(Obj *);
typedef struct { P(void) pad[0x21]; FPTR(FnF84) f84; P(void) f88; FPTR(FnF8c) f8c; } ObjVt;
struct Obj { P(ObjVt) vt; u8 pad[0x40]; f32 f44; };
typedef struct { f32 x, y, z, w; } V3;
typedef struct { u8 pad[0x21c]; P(Obj) f21c; s32 f220; s32 f224; s32 f228; s32 f22c; P(void) f230; P(void) f234; f32 f238; s32 f23c; V3 f240; u8 pad2[0x2b8 - 0x250]; s32 f2b8; u8 f2bc; u8 f2bd; s32 f2c0; } Req;
extern P(void) data_00ca8920;
extern s32 func_00334840(void *, Obj *);
extern Req *createNode_001671d4(void *);
extern void addNodeToList(void *, Req *);
static __inline V3 *set(V3 *o, const V3 *s) { o->x = s->x; o->y = s->y; o->z = s->z; o->w = 0.0f; return o; }
__softfp s32 addRequest_0033654c(void *a, void *b, Obj *o, s32 d, V3 *v, u8 e, u8 f, u32 fl, s32 t)
{
    Req *r;
    if (o == 0) return -1;
    if (fl & 1) {
        f32 k = 900.0f; f32 x = CALL_FPTR(o->vt->f8c)(o); if (o->f44 > x + k) return -1;
    }
    if (func_00334840(b, o)) return -1;
    r = createNode_001671d4(data_00ca8920);
    if (r == 0) return -1;
    r->f230 = a;
    r->f234 = b;
    r->f2bc = e;
    r->f2bd = f;
    r->f21c = o;
    r->f2c0 = fl;
    r->f228 = CALL_FPTR(o->vt->f84)(o);
    r->f2b8 = d;
    set(&r->f240, v);
    r->f238 = (f32)t;
    addNodeToList(data_00ca8920, r);
    return r->f224;
}
