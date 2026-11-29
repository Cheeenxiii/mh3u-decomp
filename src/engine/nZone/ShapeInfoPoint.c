#include "types.h"
#include "engine/nZone/ShapeInfoPoint.h"

typedef struct { s32 x, y, z; f32 w; } V;
typedef struct { u8 pad[0x8]; V v; } T;
typedef struct { s32 x, y, z; } V3;
s32 init_0013c4a4(s32 *, s32, const char *, s32, s32);
s32 init_0013c600(s32 *, s32, const char *, s32, s32, s32);
s32 insertNode_00319e20(s32, s32);
s32 nZone_ShapeInfoBase_createProperty();
/* name: serializeShapeInfoPoint */

void nZone_ShapeInfoPoint_vf19(T *self, V3 *p)
{
    V *v = &self->v;
    v->x = p->x;
    v->y = p->y;
    v->z = p->z;
    v->w = 0.0f;
}

void nZone_ShapeInfoPoint_createProperty(nZone_ShapeInfoPoint *this, s32 arg1) {
    s32 sp8[14];

    nZone_ShapeInfoBase_createProperty();
    insertNode_00319e20(arg1, init_0013c4a4(sp8, (s32)this, "Shape", 0x19, 4));
    insertNode_00319e20(arg1, init_0013c600(sp8, (s32)this, "mPos", (s32)&this->mPos, 0, 0));
    insertNode_00319e20(arg1, init_0013c4a4(sp8, (s32)this, "", 0x1F, 0));
}
