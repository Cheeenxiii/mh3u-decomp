#include "types.h"

extern void func_00207f88(void *box, void *a, void *b, void *c, void *d, void *e);
extern void func_002086f8(void *box, void *a, void *b, void *c, void *d, void *e);
extern void calcRayBoxIntersection_0020810c(void *box, void *a, void *b, void *c, void *d, void *e);
extern void func_0020839c(void *box, void *a, void *b, void *c, void *d, void *e);
extern void rayIntersectsSphere(void *box, void *a, void *b, void *c, void *d, void *e);
extern void func_002086ac(void *box, void *a, void *b, void *c, void *d, void *e);

void MtGeomAABB_vf43(u8 *self, void *a, void *b, void *c)
{
    func_00207f88(self + 0x10, a, b, 0, c, 0);
}

void MtGeomAABB_vf42(u8 *self, void *a, void *b, void *c)
{
    func_002086f8(self + 0x10, a, b, 0, c, 0);
}

void MtGeomAABB_vf44(u8 *self, void *a, void *b, void *c)
{
    calcRayBoxIntersection_0020810c(self + 0x10, a, b, 0, c, 0);
}

void MtGeomAABB_vf40(u8 *self, void *a, void *b, void *c)
{
    func_0020839c(self + 0x10, a, b, 0, c, 0);
}

void MtGeomAABB_vf41(u8 *self, void *a, void *b, void *c)
{
    rayIntersectsSphere(self + 0x10, a, b, 0, c, 0);
}

void MtGeomAABB_vf45(u8 *self, void *a, void *b, void *c)
{
    func_002086ac(self + 0x10, a, b, 0, c, 0);
}
