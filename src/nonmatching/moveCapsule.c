/* Not matching yet: equivalent code, a few instructions differ. */
/* name: moveCapsule */
#include "types.h"

typedef struct {
    u8 pad[8];
    f32 x;
    f32 y;
    f32 z;
    u8 pad2[4];
    f32 x2;
    f32 y2;
    f32 z2;
} Capsule;

void moveCapsule(Capsule *c, f32 *p)
{
    f32 local_18;
    f32 fStack_14;
    f32 fStack_10;
    f32 fVar1;
    f32 fVar2;
    f32 fVar3;

    nZone_ShapeInfoCapsule_vf18(&local_18, c);
    fVar1 = p[0];
    fVar2 = p[1];
    fVar3 = p[2];
    c->x = c->x + (fVar1 - local_18);
    c->y = c->y + (fVar2 - fStack_14);
    c->z = c->z + (fVar3 - fStack_10);
    c->x2 = c->x2 + (fVar1 - local_18);
    c->y2 = c->y2 + (fVar2 - fStack_14);
    c->z2 = c->z2 + (fVar3 - fStack_10);
}
