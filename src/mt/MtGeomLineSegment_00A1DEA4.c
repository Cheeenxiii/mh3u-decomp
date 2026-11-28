#include "types.h"

extern void calcDistance_00204dcc(void *line, void *a, void *b, void *c, void *d);
extern void calcInverseMatrix_00208ba4(void *line, void *a, void *b, void *c, void *d);
extern void calcSphereIntersection(void *line, void *a, void *b, void *c, void *d);
extern void intersectRayPlane_00209720(void *line, void *a, void *b, void *c, void *d);
extern void calcSphereHitPos(void *line, void *a, void *b, void *c, void *d);
extern void intersectsSphere(void *line, void *a, void *b, void *c, void *d);
extern void calcRayIntersection_002051a0(void *line, void *a, void *b, void *c, void *d);
extern void checkSphereHit_002058d8(void *line, void *a, void *b, void *c, void *d);

void MtGeomLineSegment_vf40(u8 *self, void *a, void *b, void *c)
{
    calcDistance_00204dcc(self + 16, a, 0, c, 0);
}

void MtGeomLineSegment_vf41(u8 *self, void *a, void *b, void *c)
{
    calcRayIntersection_002051a0(self + 16, a, 0, c, 0);
}

void MtGeomLineSegment_vf45(u8 *self, void *a, void *b, void *c)
{
    checkSphereHit_002058d8(self + 16, a, 0, c, 0);
}
