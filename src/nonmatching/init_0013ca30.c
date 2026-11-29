#include "ptr.h"
/* Not matching yet: equivalent code, a few instructions differ. */
typedef int s32; typedef unsigned short u16;
typedef struct V2 { float x, y; } V2;
typedef struct O { s32 f0; u16 h4; u16 h6; s32 f8; V2 f0c; V2 f14; V2 f1c; V2 f24; s32 f2c, f30, f34; } O;
typedef struct Obj { s32 (**vt)(struct Obj *); } Obj;
extern P(Obj) data_00d6d8b0[16];
extern s32 func_001056f0(s32, s32);
__softfp O *init_0013ca30(O *o, s32 a1, s32 a2, s32 a3, V2 v0, V2 v1, s32 w, V2 v2, V2 v3) {
    unsigned i;
    o->f8 = a1;
    o->f0 = a2;
    o->f14 = v2;
    o->f1c = v1;
    o->f0c = v0;
    o->h4 = 0x80;
    o->h6 = w | 0x80;
    o->f2c = 0; o->f30 = 0; o->f34 = 0;
    o->f24 = v3;
    for (i = 0; i < 16; i++) {
        Obj *p = data_00d6d8b0[i];
        if (p != 0) {
            if (func_001056f0(p->vt[2](p), a3) == 0) { o->h4 = 0x80 + i; break; }
        }
    }
    return o;
}
