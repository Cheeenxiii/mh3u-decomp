#include "types.h"

typedef struct {
    u8 pad0[0x10];
    f32 mLineSegment[4];
} MtGeomLineSegment;
extern void calcRayTriangleIntersection(f32 *a, f32 *b, void *c, f32 *d, void *e);
extern void calcInverseMatrix(f32 *a, f32 *b, void *c, f32 *d, void *e);
extern void isPointInBox(f32 *a, f32 *b, void *c, f32 *d, void *e);

void MtGeomLineSegment_vf46(MtGeomLineSegment *this, f32 *param_1, u32 param_2, f32 *param_3)
{
    calcRayTriangleIntersection(this->mLineSegment, param_1, 0, param_3, 0);
}

void MtGeomLineSegment_vf43(MtGeomLineSegment *this, f32 *param_1, u32 param_2, f32 *param_3)
{
    calcInverseMatrix(this->mLineSegment, param_1, 0, param_3, 0);
}

void MtGeomLineSegment_vf42(MtGeomLineSegment *this, f32 *param_1, u32 param_2, f32 *param_3)
{
    isPointInBox(this->mLineSegment, param_1, 0, param_3, 0);
}
