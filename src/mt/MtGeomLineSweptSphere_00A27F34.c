#include "types.h"

// From albw-decomp-ai (MIT, (c) its authors): src/work8/lead/matched_1020/003010C4.c
struct FormatState;
extern struct FormatState MtGeomLineSweptSphere_DTI;
typedef struct { f32 x, y, z, w; } V4;
typedef struct { f32 x, y, z; } V3;
typedef struct { u8 pad0[0x10]; V4 p0; V4 p1; f32 r; } MtGeomLineSweptSphere;
extern void calcRayIntersection_0020a508(void *box, void *a, void *b, void *c, void *d, void *e);
static __inline void sset(V4 *o, const V4 *p, f32 r) { V4 t; t.x = p->x; t.y = p->y; t.z = p->z; t.w = r; *o = t; }
static __inline void vsub(V4 *o, const V4 *a, const V4 *b) { V4 t; t.w = 0.0f; t.x = a->x - b->x; t.y = a->y - b->y; t.z = a->z - b->z; *o = t; }
extern void calcInverseMatrix_0020ad54(void *box, void *a, void *b, void *c, void *d, void *e);
extern void calcRaySphereIntersection_0020b8cc(void *box, void *a, void *b, void *c, void *d, void *e);
extern void calcRayPlaneIntersection(void *box, void *a, void *b, void *c, void *d, void *e);
extern void checkLineOfSight_0020d0dc(void *box, void *a, void *b, void *c, void *d, void *e);
extern void checkSphereHit_0020cb90(void *box, void *a, void *b, void *c, void *d, void *e);
extern void calcRaySphereIntersection_0020ce8c(void *box, void *a, void *b, void *c, void *d, void *e);

struct FormatState *MtGeomLineSweptSphere_getDTI(void)
{
    return &MtGeomLineSweptSphere_DTI;
}

void MtGeomLineSweptSphere_vf46(MtGeomLineSweptSphere *self, void *a, void *b, void *c)
{
    V4 sph;
    V4 dir;
    sset(&sph, &self->p0, self->r);
    vsub(&dir, &self->p1, &self->p0);
    calcRayIntersection_0020a508(&sph, a, &dir, 0, c, 0);
}

void MtGeomLineSweptSphere_vf43(MtGeomLineSweptSphere *self, void *a, void *b, void *c)
{
    V4 sph;
    V4 dir;
    sset(&sph, &self->p0, self->r);
    vsub(&dir, &self->p1, &self->p0);
    calcInverseMatrix_0020ad54(&sph, a, &dir, 0, c, 0);
}

void MtGeomLineSweptSphere_vf42(MtGeomLineSweptSphere *self, void *a, void *b, void *c)
{
    V4 sph;
    V4 dir;
    sset(&sph, &self->p0, self->r);
    vsub(&dir, &self->p1, &self->p0);
    calcRaySphereIntersection_0020b8cc(&sph, a, &dir, 0, c, 0);
}

void MtGeomLineSweptSphere_vf44(MtGeomLineSweptSphere *self, void *a, void *b, void *c)
{
    V4 sph;
    V4 dir;
    sset(&sph, &self->p0, self->r);
    vsub(&dir, &self->p1, &self->p0);
    calcRayPlaneIntersection(&sph, a, &dir, 0, c, 0);
}

void MtGeomLineSweptSphere_vf40(MtGeomLineSweptSphere *self, void *a, void *b, void *c)
{
    V4 sph;
    V4 dir;
    sset(&sph, &self->p0, self->r);
    vsub(&dir, &self->p1, &self->p0);
    checkLineOfSight_0020d0dc(&sph, a, &dir, 0, c, 0);
}

void MtGeomLineSweptSphere_vf41(MtGeomLineSweptSphere *self, void *a, void *b, void *c)
{
    V4 sph;
    V4 dir;
    sset(&sph, &self->p0, self->r);
    vsub(&dir, &self->p1, &self->p0);
    checkSphereHit_0020cb90(&sph, a, &dir, 0, c, 0);
}

void MtGeomLineSweptSphere_vf45(MtGeomLineSweptSphere *self, void *a, void *b, void *c)
{
    V4 sph;
    V4 dir;
    sset(&sph, &self->p0, self->r);
    vsub(&dir, &self->p1, &self->p0);
    calcRaySphereIntersection_0020ce8c(&sph, a, &dir, 0, c, 0);
}
