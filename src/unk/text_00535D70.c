#include "types.h"

typedef unsigned int u32;
typedef struct { char pad[0x70]; u32 fl; } T;
typedef struct V4 { s32 x, y, z, w; } V4;
extern V4 data_00d693e8;
extern void calcWorldMatrix_005354b8(void *o, V4 *v, void *a, void *b);
extern void calcWorldTransform(void *o, V4 *v, void *a, void *b);

void setFlags_00535d70(void *self, T *t, int on)
{
    if (t) {
        if (on) t->fl |= 1; else t->fl &= ~1;
        if (on) t->fl |= 2; else t->fl &= ~2;
    }
}

void func_00535d9c(V4 *v, void *o)
{
    v->x = data_00d693e8.x;
    v->y = data_00d693e8.y;
    v->z = data_00d693e8.z;
    v->w = data_00d693e8.w;
    calcWorldMatrix_005354b8(o, v, 0, 0);
}

void func_00535ddc(V4 *v, void *o)
{
    v->x = data_00d693e8.x;
    v->y = data_00d693e8.y;
    v->z = data_00d693e8.z;
    v->w = data_00d693e8.w;
    calcWorldTransform(o, v, 0, 0);
}
