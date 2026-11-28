#include "types.h"

extern void raycast(void *box, void *a, void *b, void *c, void *d, void *e);
extern void func_0020d65c(void *box, void *a, void *b, void *c, void *d, void *e);
extern void func_0020d97c(void *box, void *a, void *b, void *c, void *d, void *e);

void MtGeomCapsule_vf46(u8 *self, void *a, void *b, void *c)
{
    raycast(self + 0x10, a, b, 0, c, 0);
}

void MtGeomCapsule_vf43(u8 *self, void *a, void *b, void *c)
{
    func_0020d65c(self + 0x10, a, b, 0, c, 0);
}

void MtGeomCapsule_vf42(u8 *self, void *a, void *b, void *c)
{
    func_0020d97c(self + 0x10, a, b, 0, c, 0);
}
