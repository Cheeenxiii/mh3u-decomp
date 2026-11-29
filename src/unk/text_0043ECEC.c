#include "types.h"

typedef struct Obj Obj;
struct ObjVt { void *f[28]; void (*f70)(Obj *self); };
struct Obj { struct ObjVt *vt; };
typedef struct { f32 x, y, z, w; } V4;
typedef struct { u8 pad[0x60]; V4 v; } S;
void func_002705a8(Obj *self);

void func_0043ecec(u8 *arg0, s32 arg1) {
    (*(s32 *)((u8 *)(arg0) + 0xC)) = (s32) ((arg1 & 0xF) | ((*(s32 *)((u8 *)(arg0) + 0xC)) & ~0xF));
}

void func_0043ed04(u8 *arg0, s32 *arg1) {
    (*(s32 *)((u8 *)(arg0) + 0x10)) = (s32) *arg1;
}

void uCoord_setScaleUniform(S *self, f32 s);
