#include "types.h"

extern void calcRayIntersection_0020a508(void *box, void *a, void *b, void *c, void *d, void *e);
extern void calcInverseMatrix_0020ad54(void *box, void *a, void *b, void *c, void *d, void *e);
extern void calcRaySphereIntersection_0020b8cc(void *box, void *a, void *b, void *c, void *d, void *e);
extern void calcRayPlaneIntersection(void *box, void *a, void *b, void *c, void *d, void *e);
extern void checkLineOfSight_0020d0dc(void *box, void *a, void *b, void *c, void *d, void *e);
extern void checkSphereHit_0020cb90(void *box, void *a, void *b, void *c, void *d, void *e);
extern void calcRaySphereIntersection_0020ce8c(void *box, void *a, void *b, void *c, void *d, void *e);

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
