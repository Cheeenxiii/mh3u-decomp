#include "types.h"
typedef struct Self Self;
typedef struct Vt { void *slot[16]; void (*f40)(Self *s, u8 i); } Vt;
struct Self { Vt *vt; };
typedef struct G1 { u8 pad[0x50]; s32 f50; u8 p2[3]; u8 f57; } G1;
typedef struct G2 { u8 pad[0x614]; u32 n; } G2;
extern G1 *data_00ca87d8;
extern G2 *data_00ca898c;
void sUnit_vf11(Self *self)
{
    u32 i;
    if (data_00ca87d8->f50 == 0 && data_00ca87d8->f57 != 0) return;
    for (i = 0; i < data_00ca898c->n; i++)
        self->vt->f40(self, (u8)i);
}
