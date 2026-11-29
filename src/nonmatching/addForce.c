#include "ptr.h"
/* Not matching yet: equivalent code, a few instructions differ. */
typedef unsigned char u8;
typedef struct V3 { float x, y, z; } V3;
extern void addVelocityToPosition_0082cee4(void *);
void addForce(void *o, float s) {
    u8 *m;
    V3 *f, *v;
    V3 d, e;
    float k;
    addVelocityToPosition_0082cee4(o);
    m = LDP(u8, o, 0x1a48);
    f = (V3 *)(m + 0x260);
    v = (V3 *)(m + 0x270);
    d.x = v->x * s; d.y = v->y * s; d.z = v->z * s;
    k = LD(float, o, 0x14) * 0.5f;
    e.x = d.x * k; e.y = d.y * k; e.z = d.z * k;
    f->x += e.x; f->y += e.y; f->z += e.z;
}
