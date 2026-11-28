/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    s32 x;
    s32 y;
} Unk;

typedef struct {
    s32 x;
    s32 y;
    f32 z;
    f32 w;
} Unk2;

extern Unk2 D_0039ba3c;
extern Unk D_0039ba1c[];

void func_0039b9a8(Unk2 *r0, Unk *r1)
{
    s32 r2;
    s32 r1v;

    r2 = r1->x;
    r1v = r1->y;
    r2 = r2 + r2 * 2;
    r1v = r1v + r2;
    if ((u32)r1v < 6) {
        Unk *p = &D_0039ba1c[r1v];
        r0->x = p->x;
        r0->y = p->y;
        r0->z = 0.0f;
        r0->w = 0.0f;
    } else {
        r0->x = D_0039ba3c.x;
        r0->y = D_0039ba3c.y;
        r0->z = D_0039ba3c.z;
        r0->w = D_0039ba3c.w;
    }
}
