#include "types.h"
#include "ptr.h"

typedef struct Obj Obj;
typedef void FnF70(Obj *self);
struct ObjVt { P(void) f[28]; FPTR(FnF70) f70; };
struct Obj { P(struct ObjVt) vt; };
typedef struct { f32 x, y, z, w; } V4;
typedef struct { u8 pad[0x60]; V4 v; } S;
void func_002705a8(Obj *self);

void func_0043ece8(void) {

}

void func_0043ecec(u8 *arg0, s32 arg1) {
    LD(s32, arg0, 0xC) = (s32) ((arg1 & 0xF) | (LD(s32, arg0, 0xC) & ~0xF));
}

void func_0043ed04(u8 *arg0, s32 *arg1) {
    LD(s32, arg0, 0x10) = (s32) *arg1;
}

void uCoord_setScaleUniform(S *self, f32 s);
