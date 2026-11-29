#include "ptr.h"
/* Not matching yet: equivalent code, a few instructions differ. */
typedef unsigned u32;
typedef struct { int f0; u32 flags; } U;
typedef struct { char pad[0x210]; P(U) unit; char p2[0x18]; int f22c; } O;
void func_0037cb78(O *self, int v)
{
    if (self->unit) {
        if ((self->unit->flags & 7) == 2 || (self->unit->flags & 7) == 1) {
            self->unit->flags |= 0x4000;
            self->unit->flags |= 0x400;
            self->unit->flags |= 0x800;
        } else {
            self->unit = 0;
        }
    }
    self->f22c = v;
}
