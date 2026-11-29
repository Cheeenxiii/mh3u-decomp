#include "types.h"

// From albw-decomp-ai (MIT, (c) its authors): src/work8/lead/matched_1020/003010C4.c
struct FormatState;
extern struct FormatState MtGeomLine_DTI;
extern void calcRayTriangleIntersection_00208884(void *line, void *a, void *b, void *c, void *d);
extern void calcInverseMatrix_00208ba4(void *line, void *a, void *b, void *c, void *d);
extern void calcSphereIntersection(void *line, void *a, void *b, void *c, void *d);
extern void intersectRayPlane_00209720(void *line, void *a, void *b, void *c, void *d);
extern void calcSphereHitPos(void *line, void *a, void *b, void *c, void *d);
extern void intersectsSphere(void *line, void *a, void *b, void *c, void *d);
// From albw-decomp-ai (MIT, (c) its authors): src/work4/agent5/b6/func_001E6948.cpp
int func_009fc0e0(void *self) { return 0; }

struct FormatState *MtGeomLine_getDTI(void)
{
    return &MtGeomLine_DTI;
}

void MtGeomLine_vf46(u8 *self, void *a, void *b, void *c)
{
    calcRayTriangleIntersection_00208884(self + 8, a, 0, c, 0);
}

void MtGeomLine_vf43(u8 *self, void *a, void *b, void *c)
{
    calcInverseMatrix_00208ba4(self + 8, a, 0, c, 0);
}

void MtGeomLine_vf42(u8 *self, void *a, void *b, void *c)
{
    calcSphereIntersection(self + 8, a, 0, c, 0);
}

void MtGeomLine_vf44(u8 *self, void *a, void *b, void *c)
{
    intersectRayPlane_00209720(self + 8, a, 0, c, 0);
}

void MtGeomLine_vf40(u8 *self, void *a, void *b, void *c)
{
    calcSphereHitPos(self + 8, a, 0, c, 0);
}

void MtGeomLine_vf41(u8 *self, void *a, void *b, void *c)
{
    intersectsSphere(self + 8, a, 0, c, 0);
}

