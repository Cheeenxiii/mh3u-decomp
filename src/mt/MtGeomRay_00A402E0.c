#include "types.h"

// From albw-decomp-ai (MIT, (c) its authors): src/work8/lead/matched_1020/003010C4.c
struct FormatState;
extern struct FormatState MtGeomRay_DTI;
extern void calcPlaneFromTriangle(void *line, void *a, void *b, void *c, void *d);
extern void calcInverseMatrix_00205db0(void *line, void *a, void *b, void *c, void *d);
extern void func_0020668c(void *line, void *a, void *b, void *c, void *d);
extern void intersectRayPlane(void *line, void *a, void *b, void *c, void *d);
extern void func_00206dc8(void *line, void *a, void *b, void *c, void *d);
extern void checkRayIntersection(void *line, void *a, void *b, void *c, void *d);
extern void intersectSphere(void *line, void *a, void *b, void *c, void *d);

struct FormatState *MtGeomRay_getDTI(void)
{
    return &MtGeomRay_DTI;
}

void MtGeomRay_vf46(u8 *self, void *a, void *b, void *c)
{
    calcPlaneFromTriangle(self + 8, a, 0, c, 0);
}

void MtGeomRay_vf43(u8 *self, void *a, void *b, void *c)
{
    calcInverseMatrix_00205db0(self + 8, a, 0, c, 0);
}

void MtGeomRay_vf42(u8 *self, void *a, void *b, void *c)
{
    func_0020668c(self + 8, a, 0, c, 0);
}

void MtGeomRay_vf44(u8 *self, void *a, void *b, void *c)
{
    intersectRayPlane(self + 8, a, 0, c, 0);
}

void MtGeomRay_vf40(u8 *self, void *a, void *b, void *c)
{
    func_00206dc8(self + 8, a, 0, c, 0);
}

void MtGeomRay_vf41(u8 *self, void *a, void *b, void *c)
{
    checkRayIntersection(self + 8, a, 0, c, 0);
}

void MtGeomRay_vf45(u8 *self, void *a, void *b, void *c)
{
    intersectSphere(self + 8, a, 0, c, 0);
}
