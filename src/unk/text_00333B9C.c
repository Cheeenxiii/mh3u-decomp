#include "ptr.h"
typedef unsigned char u8; typedef int s32; typedef unsigned int u32; typedef float f32;
typedef struct Obj Obj;
typedef s32 FnF84(Obj *);
struct Obj { struct { P(void) p[0x21]; FPTR(FnF84) f84; } *vt; };
typedef struct { u8 pad[0x21c]; P(Obj) f21c; s32 f220; s32 f224; s32 f228; s32 f22c; s32 f230; s32 f234; f32 f238; u8 p2[0x2bc-0x23c]; u8 f2bc; u8 f2bd; } N;
extern P(void) data_00ca8920;
extern N *createNode_001671d4(void *);
extern void addNodeToList(void *, N *);
s32 func_00333b9c(s32 a, s32 b, Obj *o, s32 t) {
    N *n;
    if (o == 0) return -1;
    n = createNode_001671d4(data_00ca8920);
    if (n == 0) return -1;
    n->f230 = a; n->f234 = b;
    n->f2bc = 0xff; n->f2bd = 3;
    n->f21c = o;
    n->f228 = CALL_FPTR(o->vt->f84)(o);
    n->f238 = (f32)t;
    addNodeToList(data_00ca8920, n);
    return n->f224;
}
