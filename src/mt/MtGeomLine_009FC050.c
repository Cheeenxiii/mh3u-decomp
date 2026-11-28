#include "types.h"

extern void calcRayTriangleIntersection_00208884(void *line, void *param_1, void *param_2, void *param_3, void *param_4);
extern void calcInverseMatrix_00208ba4(void *line, void *param_1, void *param_2, void *param_3, void *param_4);
extern void calcSphereIntersection(void *line, void *param_1, void *param_2, void *param_3, void *param_4);
extern void intersectRayPlane_00209720(void *line, void *param_1, void *param_2, void *param_3, void *param_4);
extern void calcSphereHitPos(void *line, void *param_1, void *param_2, void *param_3, void *param_4);
extern void intersectsSphere(void *line, void *param_1, void *param_2, void *param_3, void *param_4);

void MtGeomLine_vf46(void *this, void *param_1, void *param_2, void *param_3)
{
    calcRayTriangleIntersection_00208884((char *)this + 8, param_1, 0, param_3, 0);
}

void MtGeomLine_vf43(void *this, void *param_1, void *param_2, void *param_3)
{
    calcInverseMatrix_00208ba4((char *)this + 8, param_1, 0, param_3, 0);
}

void MtGeomLine_vf42(void *this, void *param_1, void *param_2, void *param_3)
{
    calcSphereIntersection((char *)this + 8, param_1, 0, param_3, 0);
}

void MtGeomLine_vf44(void *this, void *param_1, void *param_2, void *param_3)
{
    intersectRayPlane_00209720((char *)this + 8, param_1, 0, param_3, 0);
}

void MtGeomLine_vf40(void *this, void *param_1, void *param_2, void *param_3)
{
    calcSphereHitPos((char *)this + 8, param_1, 0, param_3, 0);
}

void MtGeomLine_vf41(void *this, void *param_1, void *param_2, void *param_3)
{
    intersectsSphere((char *)this + 8, param_1, 0, param_3, 0);
}
