#include "ptr.h"
typedef struct { int x, y, z; } V3;
typedef struct { char pad[0x44]; int state; char pad2[0x81cc]; V3 v; } P;
typedef struct { P(void) vt; P(P) p; } S;
void uIDPanelButtonMultiCanteen_vf91(S *self, V3 *v)
{
    P *p = self->p;
    p->v = *v;
    p->state = 10;
}
