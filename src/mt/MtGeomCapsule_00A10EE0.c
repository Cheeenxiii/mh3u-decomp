#include "types.h"

// From albw-decomp-ai (MIT, (c) its authors): src/work8/lead/matched_1020/003010C4.c
struct FormatState;
extern struct FormatState MtGeomCapsule_DTI;
extern void raycast(void *box, void *a, void *b, void *c, void *d, void *e);
extern void func_0020d65c(void *box, void *a, void *b, void *c, void *d, void *e);
extern void func_0020d97c(void *box, void *a, void *b, void *c, void *d, void *e);

struct FormatState *func_00a10ee0(void)
{
    return &MtGeomCapsule_DTI;
}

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
