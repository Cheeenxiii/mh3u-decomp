#include "types.h"

// From albw-decomp-ai (MIT, (c) its authors): src/work8/lead/matched_1020/003010C4.c
struct FormatState;
extern struct FormatState MtGeomCapsule_DTI;
extern void raycast(void *box, void *a, void *b, void *c, void *d, void *e);
extern void func_0020d65c(void *box, void *a, void *b, void *c, void *d, void *e);
extern void func_0020d97c(void *box, void *a, void *b, void *c, void *d, void *e);
// From albw-decomp-ai (MIT, (c) its authors): src/work4/agent5/b6/func_001E6948.cpp
int func_00a10f58(void *self) { return 0; }
extern void intersectSphere_0020dc9c(void *box, void *a, void *b, void *c, void *d, void *e);
extern void func_0020dfb4(void *box, void *a, void *b, void *c, void *d, void *e);
int func_00a10fa8(void *self) { return 0; }
typedef struct {
    u8 pad0[0x10];
    f32 x;
    f32 y;
    f32 z;
    f32 r;
} MtGeomSphere;
extern s32 calcRayIntersection_0021e3f8(f32 *sphere, f32 *p1, f32 *p2, f32 *p3, f32 *p4, f32 *p5, f32 *p6);
extern s32 checkDistance(f32 *sphere, f32 *p1, f32 *p2, f32 *p3, f32 *p4, f32 *p5, f32 *p6);

struct FormatState *MtGeomCapsule_getDTI(void)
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


void MtGeomCapsule_vf40(u8 *self, void *a, void *b, void *c)
{
    intersectSphere_0020dc9c(self + 0x10, a, b, 0, c, 0);
}

void MtGeomCapsule_vf41(u8 *self, void *a, void *b, void *c)
{
    func_0020dfb4(self + 0x10, a, b, 0, c, 0);
}


s32 MtGeomCapsule_vf47(MtGeomSphere *this, f32 *param_1, f32 *param_2, f32 *param_3, f32 *param_4, f32 *param_5)
{
    return calcRayIntersection_0021e3f8(&this->x, param_1, param_2, param_3, (f32 *)0, param_4, param_5);
}

s32 MtGeomCapsule_vf48(MtGeomSphere *this, f32 *param_1, f32 *param_2, f32 *param_3, f32 *param_4, f32 *param_5)
{
    return checkDistance(&this->x, param_1, param_2, param_3, (f32 *)0, param_4, param_5);
}
