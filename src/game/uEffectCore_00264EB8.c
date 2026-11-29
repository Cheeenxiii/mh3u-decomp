#include "types.h"
#include "ptr.h"
typedef struct Self Self;
typedef void FnF4c(Self *self);
struct Vt { P(void) slot[19]; FPTR(FnF4c) f4c; };
struct Self { P(struct Vt) vt; u8 pad[0x10]; f32 f14; u8 pad2[0x18]; s32 f30; u8 pad3[0x70]; f32 fa4; };
typedef struct { u8 pad[0x18e]; u8 f18e; } G;
extern P(G) data_00c3b978;
static void body(Self *self)
{
    if (self->f30 != 1) {
        CALL_FPTR(self->vt->f4c)(self);
        self->f30 = 1;
    }
}
void uEffectCore_vf9(Self *self)
{
    self->fa4 = self->f14 * 0.5f;
    if (data_00c3b978->f18e) return;
    body(self);
}
