#include "types.h"

extern void intersectSphere_0020dc9c(void *box, void *a, void *b, void *c, void *d, void *e);
extern void func_0020dfb4(void *box, void *a, void *b, void *c, void *d, void *e);

void MtGeomCapsule_vf40(u8 *self, void *a, void *b, void *c)
{
    intersectSphere_0020dc9c(self + 0x10, a, b, 0, c, 0);
}

void MtGeomCapsule_vf41(u8 *self, void *a, void *b, void *c)
{
    func_0020dfb4(self + 0x10, a, b, 0, c, 0);
}
