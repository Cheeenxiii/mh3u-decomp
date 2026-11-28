#include "types.h"
typedef struct O O;
struct OVt { u8 pad[0xc]; void (*fc)(O *); u8 pad2[0x10]; void (*f20)(O *, s32); };
struct O { struct OVt *vt; u8 pad[0x18]; O *f1c; };
void sLtSound_CategoryFilter_vf31(O *self)
{
    self->vt->f20(self, 0);
    if (self->f1c) {
        self->f1c->vt->fc(self->f1c);
        self->f1c = 0;
    }
}
