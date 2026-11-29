#include "types.h"

// From albw-decomp-ai (MIT, (c) its authors): src/work8/lead/matched_1020/003010C4.c
struct FormatState;
extern struct FormatState MtGeomSphere_DTI;
extern void calcRayIntersection_0020a508(void *box, void *a, void *b, void *c, void *d, void *e);
extern void calcInverseMatrix_0020ad54(void *box, void *a, void *b, void *c, void *d, void *e);
extern void calcRaySphereIntersection_0020b8cc(void *box, void *a, void *b, void *c, void *d, void *e);
extern void calcRayPlaneIntersection(void *box, void *a, void *b, void *c, void *d, void *e);
extern void checkLineOfSight_0020d0dc(void *box, void *a, void *b, void *c, void *d, void *e);
extern void checkSphereHit_0020cb90(void *box, void *a, void *b, void *c, void *d, void *e);
extern void calcRaySphereIntersection_0020ce8c(void *box, void *a, void *b, void *c, void *d, void *e);
typedef struct {
    u8 pad0[0x10];
    f32 x;
    f32 y;
    f32 z;
    f32 r;
} MtGeomSphere;
extern s32 checkSphereCollision_0021e05c(f32 *sphere, f32 *p1, f32 *p2, f32 *p3, f32 *p4, f32 *p5, f32 *p6);
extern s32 raycastSegment(f32 *sphere, f32 *p1, f32 *p2, f32 *p3, f32 *p4, f32 *p5, f32 *p6);

struct FormatState *MtGeomSphere_getDTI(void)
{
    return &MtGeomSphere_DTI;
}

void MtGeomSphere_vf46(u8 *self, void *a, void *b, void *c)
{
    calcRayIntersection_0020a508(self + 0x10, a, b, 0, c, 0);
}

void MtGeomSphere_vf43(u8 *self, void *a, void *b, void *c)
{
    calcInverseMatrix_0020ad54(self + 0x10, a, b, 0, c, 0);
}

void MtGeomSphere_vf42(u8 *self, void *a, void *b, void *c)
{
    calcRaySphereIntersection_0020b8cc(self + 0x10, a, b, 0, c, 0);
}

void MtGeomSphere_vf44(u8 *self, void *a, void *b, void *c)
{
    calcRayPlaneIntersection(self + 0x10, a, b, 0, c, 0);
}

void MtGeomSphere_vf40(u8 *self, void *a, void *b, void *c)
{
    checkLineOfSight_0020d0dc(self + 0x10, a, b, 0, c, 0);
}

void MtGeomSphere_vf41(u8 *self, void *a, void *b, void *c)
{
    checkSphereHit_0020cb90(self + 0x10, a, b, 0, c, 0);
}

void MtGeomSphere_vf45(u8 *self, void *a, void *b, void *c)
{
    calcRaySphereIntersection_0020ce8c(self + 0x10, a, b, 0, c, 0);
}

s32 MtGeomSphere_vf47(MtGeomSphere *this, f32 *param_1, f32 *param_2, f32 *param_3, f32 *param_4, f32 *param_5)
{
    return checkSphereCollision_0021e05c(&this->x, param_1, param_2, param_3, (f32 *)0, param_4, param_5);
}

s32 MtGeomSphere_vf48(MtGeomSphere *this, f32 *param_1, f32 *param_2, f32 *param_3, f32 *param_4, f32 *param_5)
{
    return raycastSegment(&this->x, param_1, param_2, param_3, (f32 *)0, param_4, param_5);
}
