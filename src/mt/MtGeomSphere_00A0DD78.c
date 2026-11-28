#include "types.h"

extern void calcRayIntersection_0020a508(f32 *aabb, f32 *param_1, f32 *param_2, u32 zero, u32 *param_3, u32 zero2);
extern void calcInverseMatrix_0020ad54(f32 *aabb, f32 *param_1, f32 *param_2, u32 zero, u32 *param_3, u32 zero2);
extern void calcRaySphereIntersection_0020b8cc(f32 *aabb, f32 *param_1, f32 *param_2, u32 zero, u32 *param_3, u32 zero2);
extern void calcRayPlaneIntersection(f32 *aabb, f32 *param_1, f32 *param_2, u32 zero, u32 *param_3, u32 zero2);
extern void checkLineOfSight_0020d0dc(f32 *aabb, f32 *param_1, f32 *param_2, u32 zero, u32 *param_3, u32 zero2);
extern void checkSphereHit_0020cb90(f32 *aabb, f32 *param_1, f32 *param_2, u32 zero, u32 *param_3, u32 zero2);
extern void calcRaySphereIntersection_0020ce8c(f32 *aabb, f32 *param_1, f32 *param_2, u32 zero, u32 *param_3, u32 zero2);
typedef struct {
    u8 pad0[0x10];
    f32 x;
    f32 y;
    f32 z;
    f32 r;
} MtGeomSphere;
extern s32 checkSphereCollision_0021e05c(f32 *sphere, f32 *p1, f32 *p2, f32 *p3, f32 *p4, f32 *p5, f32 *p6);
extern s32 raycastSegment(f32 *sphere, f32 *p1, f32 *p2, f32 *p3, f32 *p4, f32 *p5, f32 *p6);

void MtGeomSphere_vf46(void *this, f32 *param_1, f32 *param_2, u32 *param_3)
{
    calcRayIntersection_0020a508((f32 *)((u8 *)this + 0x10), param_1, param_2, 0, param_3, 0);
}

void MtGeomSphere_vf43(void *this, f32 *param_1, f32 *param_2, u32 *param_3)
{
    calcInverseMatrix_0020ad54((f32 *)((u8 *)this + 0x10), param_1, param_2, 0, param_3, 0);
}

void MtGeomSphere_vf42(void *this, f32 *param_1, f32 *param_2, u32 *param_3)
{
    calcRaySphereIntersection_0020b8cc((f32 *)((u8 *)this + 0x10), param_1, param_2, 0, param_3, 0);
}

void MtGeomSphere_vf44(void *this, f32 *param_1, f32 *param_2, u32 *param_3)
{
    calcRayPlaneIntersection((f32 *)((u8 *)this + 0x10), param_1, param_2, 0, param_3, 0);
}

void MtGeomSphere_vf40(void *this, f32 *param_1, f32 *param_2, u32 *param_3)
{
    checkLineOfSight_0020d0dc((f32 *)((u8 *)this + 0x10), param_1, param_2, 0, param_3, 0);
}

void MtGeomSphere_vf41(void *this, f32 *param_1, f32 *param_2, u32 *param_3)
{
    checkSphereHit_0020cb90((f32 *)((u8 *)this + 0x10), param_1, param_2, 0, param_3, 0);
}

void MtGeomSphere_vf45(void *this, f32 *param_1, f32 *param_2, u32 *param_3)
{
    calcRaySphereIntersection_0020ce8c((f32 *)((u8 *)this + 0x10), param_1, param_2, 0, param_3, 0);
}

s32 MtGeomSphere_vf47(MtGeomSphere *this, f32 *param_1, f32 *param_2, f32 *param_3, f32 *param_4, f32 *param_5)
{
    return checkSphereCollision_0021e05c(&this->x, param_1, param_2, param_3, (f32 *)0, param_4, param_5);
}

s32 MtGeomSphere_vf48(MtGeomSphere *this, f32 *param_1, f32 *param_2, f32 *param_3, f32 *param_4, f32 *param_5)
{
    return raycastSegment(&this->x, param_1, param_2, param_3, (f32 *)0, param_4, param_5);
}
