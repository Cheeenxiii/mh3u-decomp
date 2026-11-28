#include "types.h"

extern void calcPlane(void *line, void *param_1, void *param_2, void *param_3, void *param_4);

void MtGeomRayY_vf44(void *this, void *param_1, void *param_2, void *param_3)
{
    calcPlane((char *)this + 8, param_1, 0, param_3, 0);
}
