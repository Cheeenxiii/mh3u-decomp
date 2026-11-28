#include "types.h"

typedef struct {
    u8 pad0[0x10];
    f32 x;
    f32 y;
    f32 z;
    f32 r;
} MtGeomSphere;
extern s32 calcRayIntersection_0021e3f8(f32 *sphere, f32 *p1, f32 *p2, f32 *p3, f32 *p4, f32 *p5, f32 *p6);
extern s32 checkDistance(f32 *sphere, f32 *p1, f32 *p2, f32 *p3, f32 *p4, f32 *p5, f32 *p6);

s32 MtGeomCapsule_vf47(MtGeomSphere *this, f32 *param_1, f32 *param_2, f32 *param_3, f32 *param_4, f32 *param_5)
{
    return calcRayIntersection_0021e3f8(&this->x, param_1, param_2, param_3, (f32 *)0, param_4, param_5);
}

s32 MtGeomCapsule_vf48(MtGeomSphere *this, f32 *param_1, f32 *param_2, f32 *param_3, f32 *param_4, f32 *param_5)
{
    return checkDistance(&this->x, param_1, param_2, param_3, (f32 *)0, param_4, param_5);
}
