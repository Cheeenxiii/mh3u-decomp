#include "types.h"

extern void calcPlaneFromTriangle(void *line, void *param_1, void *param_2, void *param_3, void *param_4);
extern void calcInverseMatrix_00205db0(void *line, void *param_1, void *param_2, void *param_3, void *param_4);
extern void func_0020668c(void *line, void *param_1, void *param_2, void *param_3, void *param_4);
extern void intersectRayPlane(void *line, void *param_1, void *param_2, void *param_3, void *param_4);
extern void func_00206dc8(void *line, void *param_1, void *param_2, void *param_3, void *param_4);
extern void checkRayIntersection(void *line, void *param_1, void *param_2, void *param_3, void *param_4);
extern void intersectSphere(void *line, void *param_1, void *param_2, void *param_3, void *param_4);

void MtGeomRay_vf46(void *this, void *param_1, void *param_2, void *param_3)
{
    calcPlaneFromTriangle((char *)this + 8, param_1, 0, param_3, 0);
}

void MtGeomRay_vf43(void *this, void *param_1, void *param_2, void *param_3)
{
    calcInverseMatrix_00205db0((char *)this + 8, param_1, 0, param_3, 0);
}

void MtGeomRay_vf42(void *this, void *param_1, void *param_2, void *param_3)
{
    func_0020668c((char *)this + 8, param_1, 0, param_3, 0);
}

void MtGeomRay_vf44(void *this, void *param_1, void *param_2, void *param_3)
{
    intersectRayPlane((char *)this + 8, param_1, 0, param_3, 0);
}

void MtGeomRay_vf40(void *this, void *param_1, void *param_2, void *param_3)
{
    func_00206dc8((char *)this + 8, param_1, 0, param_3, 0);
}

void MtGeomRay_vf41(void *this, void *param_1, void *param_2, void *param_3)
{
    checkRayIntersection((char *)this + 8, param_1, 0, param_3, 0);
}

void MtGeomRay_vf45(void *this, void *param_1, void *param_2, void *param_3)
{
    intersectSphere((char *)this + 8, param_1, 0, param_3, 0);
}
