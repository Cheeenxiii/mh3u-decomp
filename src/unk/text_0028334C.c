#include "types.h"
#include "ptr.h"
typedef struct S S;
typedef void FnF30(S *);
typedef struct { P(void) pad[0xc]; FPTR(FnF30) f30; } Vt;
struct S { P(Vt) vt; s32 f4; P(u8) buf; u32 pos; u32 size; };
void writeU8(S *self, u8 v)
{
    if (self->pos >= self->size) CALL_FPTR(self->vt->f30)(self);
    self->buf[self->pos] = v;
    self->pos++;
}
