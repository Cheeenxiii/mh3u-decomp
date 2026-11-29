#include "types.h"

// From albw-decomp-ai (MIT, (c) its authors): src/work8/lead/matched_1020/003010C4.c
struct FormatState;
extern struct FormatState MtGeomLineSegment_DTI;
extern void calcRayTriangleIntersection(void *line, void *a, void *b, void *c, void *d);
extern void calcInverseMatrix_00208ba4(void *line, void *a, void *b, void *c, void *d);
extern void calcSphereIntersection(void *line, void *a, void *b, void *c, void *d);
extern void intersectRayPlane_00209720(void *line, void *a, void *b, void *c, void *d);
extern void calcSphereHitPos(void *line, void *a, void *b, void *c, void *d);
extern void intersectsSphere(void *line, void *a, void *b, void *c, void *d);
extern void calcInverseMatrix(void *line, void *a, void *b, void *c, void *d);
extern void isPointInBox(void *line, void *a, void *b, void *c, void *d);

struct FormatState *MtGeomLineSegment_getDTI(void)
{
    return &MtGeomLineSegment_DTI;
}

void MtGeomLineSegment_vf46(u8 *self, void *a, void *b, void *c)
{
    calcRayTriangleIntersection(self + 16, a, 0, c, 0);
}

void MtGeomLineSegment_vf43(u8 *self, void *a, void *b, void *c)
{
    calcInverseMatrix(self + 16, a, 0, c, 0);
}

void MtGeomLineSegment_vf42(u8 *self, void *a, void *b, void *c)
{
    isPointInBox(self + 16, a, 0, c, 0);
}
