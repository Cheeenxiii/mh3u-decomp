#include "types.h"
typedef struct { f32 r, g, b, a; } C4;
typedef struct { char pad[0x78]; u32 lo:16; u32 hi:16; char pad2[0x6c]; C4 col; } S;
static __inline void setHi(S *self, u32 f) { self->hi |= f; }
void uDrawIDGUI_setColor(S *self, C4 *c)
{
    if (self->col.r != c->r || self->col.g != c->g || self->col.b != c->b || self->col.a != c->a) {
        self->col = *c;
        setHi(self, 0xc0);
    }
}
