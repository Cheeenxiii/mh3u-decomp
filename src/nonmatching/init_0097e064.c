/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"
extern u8 cResource_vftable[];
typedef struct { s32 x, y, z; } I3;
typedef struct S { P(void) vt; u16 f4; u16 f6; u8 f8; u8 pad[0x3f]; s32 f48; s32 f4c; u32 a:8; u32 b:24; I3 f54; } S;
static __inline void set3(I3 *v, s32 x, s32 y, s32 z) { v->x = x; v->y = y; v->z = z; }
void init_0097e064(S *self)
{
    self->a = 0;
    self->b = 2;
    self->f4 = 0x5253;
    self->vt = cResource_vftable;
    self->f6 = 0;
    self->f4c = 0;
    self->f48 = 1;
    set3(&self->f54, 0, 0, 0);
    self->f8 = 0;
}
