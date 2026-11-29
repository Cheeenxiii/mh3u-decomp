#include "types.h"
#include "ptr.h"

typedef struct { s32 x, y, z; f32 w; } V;
typedef struct { u8 pad[0x38]; V v; } T;
typedef struct { s32 x, y, z; } V3;

void func_0099f5a0(u8 *arg0, s32 arg1) {
    LD(s32, arg0, 0x34) = arg1;
    LD(s8, arg0, 0x98) = 1;
}

void func_0099f5b0(u8 *arg0, f32 farg0) {
    LD(f32, arg0, 0x54) = farg0;
    LD(s8, arg0, 0x98) = 1;
}

void func_0099f5c0(void) {

}

void func_0099f5c4(u8 *arg0, f32 farg0) {
    LD(f32, arg0, 0x4C) = farg0;
    LD(s8, arg0, 0x98) = 1;
}

void func_0099f5d4(T *self, V3 *p)
{
    V *v = &self->v;
    v->x = p->x;
    v->y = p->y;
    v->z = p->z;
    v->w = 0.0f;
}

void func_0099f5fc(u8 *arg0, f32 farg0) {
    LD(f32, arg0, 0x48) = farg0;
    LD(s8, arg0, 0x98) = 1;
}
