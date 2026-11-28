#include "types.h"
extern void calcPlane(void *line, void *a, void *b, void *c, void *d);
void MtGeomRayY_vf44(u8 *self, void *a, void *b, void *c)
{
    calcPlane(self + 8, a, 0, c, 0);
}
